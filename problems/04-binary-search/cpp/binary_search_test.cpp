// Generated from cases.json; run npm run fixtures. Do not edit.
#include "solutions.hpp"
#include <gtest/gtest.h>
TEST(Problem4, iterative_0) {
  const std::vector<long long> numbers{1, 2, 2, 4};
  const auto before = numbers;
  const auto result = p4::iterative(numbers, 2);
  EXPECT_EQ(result, 1);
  EXPECT_EQ(numbers, before);
}
TEST(Problem4, iterative_1) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p4::iterative(numbers, 1);
  EXPECT_EQ(result, -1);
  EXPECT_EQ(numbers, before);
}
TEST(Problem4, iterative_2) {
  const std::vector<long long> numbers{3};
  const auto before = numbers;
  const auto result = p4::iterative(numbers, 3);
  EXPECT_EQ(result, 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem4, iterative_3) {
  const std::vector<long long> numbers{-5, 0, 9};
  const auto before = numbers;
  const auto result = p4::iterative(numbers, 9);
  EXPECT_EQ(result, 2);
  EXPECT_EQ(numbers, before);
}
TEST(Problem4, iterative_4) {
  const std::vector<long long> numbers{1, 3};
  const auto before = numbers;
  const auto result = p4::iterative(numbers, 2);
  EXPECT_EQ(result, -1);
  EXPECT_EQ(numbers, before);
}
