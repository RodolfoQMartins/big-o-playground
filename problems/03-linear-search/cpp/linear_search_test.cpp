// Generated from cases.json; run npm run fixtures. Do not edit.
#include "solutions.hpp"
#include <gtest/gtest.h>
TEST(Problem3, scan_0) {
  const std::vector<long long> numbers{2, 4, 2};
  const auto before = numbers;
  const auto result = p3::scan(numbers, 2);
  EXPECT_EQ(result, 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem3, scan_1) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p3::scan(numbers, 4);
  EXPECT_EQ(result, -1);
  EXPECT_EQ(numbers, before);
}
TEST(Problem3, scan_2) {
  const std::vector<long long> numbers{7};
  const auto before = numbers;
  const auto result = p3::scan(numbers, 7);
  EXPECT_EQ(result, 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem3, scan_3) {
  const std::vector<long long> numbers{-3, 0, 9};
  const auto before = numbers;
  const auto result = p3::scan(numbers, 9);
  EXPECT_EQ(result, 2);
  EXPECT_EQ(numbers, before);
}
TEST(Problem3, scan_4) {
  const std::vector<long long> numbers{1, 2};
  const auto before = numbers;
  const auto result = p3::scan(numbers, 5);
  EXPECT_EQ(result, -1);
  EXPECT_EQ(numbers, before);
}
