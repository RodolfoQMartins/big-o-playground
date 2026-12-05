cmake_minimum_required(VERSION 3.24)
project(big_o_playground VERSION 0.1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
# Editors use the same language standard and include paths as the actual build.
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Some Apple Command Line Tools installations omit the SDK libc++ search path.
# Detect the problem instead of hard-coding one machine's SDK into the project.
if(APPLE AND CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  include(CheckCXXSourceCompiles)
  check_cxx_source_compiles("#include <cstddef>
int main() { return 0; }"
    HAS_DEFAULT_CXX_HEADERS)
  if(NOT HAS_DEFAULT_CXX_HEADERS)
    execute_process(COMMAND xcrun --show-sdk-path
      OUTPUT_VARIABLE APPLE_SDK_PATH OUTPUT_STRIP_TRAILING_WHITESPACE
      RESULT_VARIABLE SDK_LOOKUP_RESULT)
    set(APPLE_CXX_HEADERS "${APPLE_SDK_PATH}/usr/include/c++/v1")
    if(NOT SDK_LOOKUP_RESULT EQUAL 0 OR NOT EXISTS "${APPLE_CXX_HEADERS}/cstddef")
      message(FATAL_ERROR "C++ standard library headers are missing. Repair the Xcode Command Line Tools installation.")
    endif()
    include_directories(SYSTEM "${APPLE_CXX_HEADERS}")
    message(STATUS "Using SDK C++ headers: ${APPLE_CXX_HEADERS}")
  endif()
endif()
option(ENABLE_SANITIZERS "Enable address and undefined behavior sanitizers" OFF)
include(FetchContent)
set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_Declare(googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.tar.gz
  URL_HASH SHA256=65fab701d9829d38cb77c14acdc431d2108bfdbf8979e40eb8ae567edf10b27c)
FetchContent_MakeAvailable(googletest)
enable_testing()
file(GLOB_RECURSE SOLUTIONS CONFIGURE_DEPENDS "problems/*/cpp/*.cpp")
list(FILTER SOLUTIONS EXCLUDE REGEX "_test\\.cpp$")
add_library(solutions ${SOLUTIONS})
if(MSVC)
  target_compile_options(solutions PRIVATE /W4 /WX)
else()
  target_compile_options(solutions PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()
if(ENABLE_SANITIZERS AND NOT MSVC)
  target_compile_options(solutions PUBLIC -fsanitize=address,undefined -fno-omit-frame-pointer)
  target_link_options(solutions PUBLIC -fsanitize=address,undefined)
endif()
file(GLOB_RECURSE TESTS CONFIGURE_DEPENDS "problems/*/cpp/*_test.cpp")
add_executable(problem_tests ${TESTS} problems/randomized_test.cpp)
target_link_libraries(problem_tests PRIVATE solutions GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(problem_tests)
