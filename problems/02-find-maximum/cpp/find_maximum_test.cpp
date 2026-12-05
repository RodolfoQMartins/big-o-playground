// Generated from cases.json; run npm run fixtures. Do not edit.
#include "solutions.hpp"
#include <gtest/gtest.h>
TEST(Problem2, scan_0) {
  const std::vector<long long> numbers{3, 9, 2};
  const auto before = numbers;
  const auto result = p2::scan(numbers, 0);
  EXPECT_EQ(result, 9);
  EXPECT_EQ(numbers, before);
}
TEST(Problem2, scan_1) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p2::scan(numbers, 0);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem2, scan_2) {
  const std::vector<long long> numbers{-5};
  const auto before = numbers;
  const auto result = p2::scan(numbers, 0);
  EXPECT_EQ(result, -5);
  EXPECT_EQ(numbers, before);
}
TEST(Problem2, scan_3) {
  const std::vector<long long> numbers{-9, -2, -8};
  const auto before = numbers;
  const auto result = p2::scan(numbers, 0);
  EXPECT_EQ(result, -2);
  EXPECT_EQ(numbers, before);
}
TEST(Problem2, scan_4) {
  const std::vector<long long> numbers{4, 4};
  const auto before = numbers;
  const auto result = p2::scan(numbers, 0);
  EXPECT_EQ(result, 4);
  EXPECT_EQ(numbers, before);
}
