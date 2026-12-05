#include "01-array-access/cpp/solutions.hpp"
#include "02-find-maximum/cpp/solutions.hpp"
#include "03-linear-search/cpp/solutions.hpp"
#include "04-binary-search/cpp/solutions.hpp"
#include "05-contains-duplicate/cpp/solutions.hpp"
#include "06-two-sum/cpp/solutions.hpp"
#include <algorithm>
#include <cstdint>
#include <gtest/gtest.h>
#include <numeric>
TEST(Randomized, SeededDifferential) {
  std::uint32_t state = 42;
  const auto random = [&state]() {
    state = state * 1664525U + 1013904223U;
    return state;
  };
  for (int trial = 0; trial < 200; ++trial) {
    std::vector<long long> numbers(random() % 40);
    for (auto &value : numbers)
      value = static_cast<long long>(random() % 21) - 10;
    const auto target = static_cast<long long>(random() % 31) - 15;
    EXPECT_EQ(p1::direct(numbers, 0),
              numbers.empty() ? std::nullopt : std::optional<long long>{numbers[0]});
    EXPECT_EQ(p2::scan(numbers),
              numbers.empty() ? std::nullopt
                              : std::optional<long long>{
                                    *std::max_element(numbers.begin(), numbers.end())});
    const auto found = std::find(numbers.begin(), numbers.end(), target);
    EXPECT_EQ(p3::scan(numbers, target),
              found == numbers.end() ? -1 : found - numbers.begin());
    auto ordered = numbers;
    std::sort(ordered.begin(), ordered.end());
    const auto sorted_found = std::find(ordered.begin(), ordered.end(), target);
    EXPECT_EQ(p4::iterative(ordered, target),
              sorted_found == ordered.end() ? -1 : sorted_found - ordered.begin());
    EXPECT_EQ(p5::brute_force(numbers), p5::hash_set(numbers));
    const bool possible = p6::brute_force(numbers, target).has_value();
    for (const auto solve : {p6::brute_force, p6::sorting, p6::hash_map}) {
      const auto answer = solve(numbers, target);
      EXPECT_EQ(answer.has_value(), possible);
      if (answer) {
        ASSERT_LT(answer->first, numbers.size());
        ASSERT_LT(answer->second, numbers.size());
        EXPECT_NE(answer->first, answer->second);
        EXPECT_EQ(numbers[answer->first] + numbers[answer->second], target);
      }
    }
  }
}
TEST(Scale, LargeInputs) {
  std::vector<long long> numbers(100000);
  std::iota(numbers.begin(), numbers.end(), 0LL);
  EXPECT_EQ(p3::scan(numbers, -1), -1);
  EXPECT_EQ(p4::iterative(numbers, 99999), 99999);
  EXPECT_FALSE(p5::hash_set(numbers));
  EXPECT_FALSE(p6::hash_map(numbers, -1));
  EXPECT_FALSE(p6::sorting(numbers, -1));
  std::reverse(numbers.begin(), numbers.end());
  EXPECT_EQ(p2::scan(numbers), 99999);
}
