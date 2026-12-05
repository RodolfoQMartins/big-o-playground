// Generated from cases.json; run npm run fixtures. Do not edit.
#include "solutions.hpp"
#include <gtest/gtest.h>
TEST(Problem5, brute_force_0) {
  const std::vector<long long> numbers{1, 2, 1};
  const auto before = numbers;
  const auto result = p5::brute_force(numbers, 0);
  EXPECT_EQ(result, true);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, brute_force_1) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p5::brute_force(numbers, 0);
  EXPECT_EQ(result, false);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, brute_force_2) {
  const std::vector<long long> numbers{1};
  const auto before = numbers;
  const auto result = p5::brute_force(numbers, 0);
  EXPECT_EQ(result, false);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, brute_force_3) {
  const std::vector<long long> numbers{-1, -1};
  const auto before = numbers;
  const auto result = p5::brute_force(numbers, 0);
  EXPECT_EQ(result, true);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, brute_force_4) {
  const std::vector<long long> numbers{1, 2, 3};
  const auto before = numbers;
  const auto result = p5::brute_force(numbers, 0);
  EXPECT_EQ(result, false);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, hash_set_0) {
  const std::vector<long long> numbers{1, 2, 1};
  const auto before = numbers;
  const auto result = p5::hash_set(numbers, 0);
  EXPECT_EQ(result, true);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, hash_set_1) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p5::hash_set(numbers, 0);
  EXPECT_EQ(result, false);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, hash_set_2) {
  const std::vector<long long> numbers{1};
  const auto before = numbers;
  const auto result = p5::hash_set(numbers, 0);
  EXPECT_EQ(result, false);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, hash_set_3) {
  const std::vector<long long> numbers{-1, -1};
  const auto before = numbers;
  const auto result = p5::hash_set(numbers, 0);
  EXPECT_EQ(result, true);
  EXPECT_EQ(numbers, before);
}
TEST(Problem5, hash_set_4) {
  const std::vector<long long> numbers{1, 2, 3};
  const auto before = numbers;
  const auto result = p5::hash_set(numbers, 0);
  EXPECT_EQ(result, false);
  EXPECT_EQ(numbers, before);
}
