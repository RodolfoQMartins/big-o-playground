// Generated from cases.json; run npm run fixtures. Do not edit.
#include "solutions.hpp"
#include <gtest/gtest.h>
TEST(Problem1, direct_0) {
  const std::vector<long long> numbers{4, 8, 2};
  const auto before = numbers;
  const auto result = p1::direct(numbers, 1);
  EXPECT_EQ(result, 8);
  EXPECT_EQ(numbers, before);
}
TEST(Problem1, direct_1) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p1::direct(numbers, 0);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem1, direct_2) {
  const std::vector<long long> numbers{5};
  const auto before = numbers;
  const auto result = p1::direct(numbers, -1);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem1, direct_3) {
  const std::vector<long long> numbers{5};
  const auto before = numbers;
  const auto result = p1::direct(numbers, 1);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem1, direct_4) {
  const std::vector<long long> numbers{0};
  const auto before = numbers;
  const auto result = p1::direct(numbers, 0);
  EXPECT_EQ(result, 0);
  EXPECT_EQ(numbers, before);
}
