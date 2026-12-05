// Generated from cases.json; run npm run fixtures. Do not edit.
#include "solutions.hpp"
#include <gtest/gtest.h>
TEST(Problem6, brute_force_0) {
  const std::vector<long long> numbers{2, 7, 11};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 9);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 9);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, brute_force_1) {
  const std::vector<long long> numbers{-3, 4, 3};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 0);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, brute_force_2) {
  const std::vector<long long> numbers{3, 3};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 6);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 6);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, brute_force_3) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 0);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, brute_force_4) {
  const std::vector<long long> numbers{1};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 2);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, brute_force_5) {
  const std::vector<long long> numbers{1, 2, 3};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 9);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, brute_force_6) {
  const std::vector<long long> numbers{1, 2, 3, 4};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 5);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 5);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, brute_force_7) {
  const std::vector<long long> numbers{-1000000000, 1000000000};
  const auto before = numbers;
  const auto result = p6::brute_force(numbers, 0);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_0) {
  const std::vector<long long> numbers{2, 7, 11};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 9);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 9);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_1) {
  const std::vector<long long> numbers{-3, 4, 3};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 0);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_2) {
  const std::vector<long long> numbers{3, 3};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 6);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 6);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_3) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 0);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_4) {
  const std::vector<long long> numbers{1};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 2);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_5) {
  const std::vector<long long> numbers{1, 2, 3};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 9);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_6) {
  const std::vector<long long> numbers{1, 2, 3, 4};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 5);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 5);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, sorting_7) {
  const std::vector<long long> numbers{-1000000000, 1000000000};
  const auto before = numbers;
  const auto result = p6::sorting(numbers, 0);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_0) {
  const std::vector<long long> numbers{2, 7, 11};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 9);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 9);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_1) {
  const std::vector<long long> numbers{-3, 4, 3};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 0);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 0);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_2) {
  const std::vector<long long> numbers{3, 3};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 6);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 6);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_3) {
  const std::vector<long long> numbers{};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 0);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_4) {
  const std::vector<long long> numbers{1};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 2);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_5) {
  const std::vector<long long> numbers{1, 2, 3};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 9);
  EXPECT_FALSE(result.has_value());
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_6) {
  const std::vector<long long> numbers{1, 2, 3, 4};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 5);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 5);
  EXPECT_EQ(numbers, before);
}
TEST(Problem6, hash_map_7) {
  const std::vector<long long> numbers{-1000000000, 1000000000};
  const auto before = numbers;
  const auto result = p6::hash_map(numbers, 0);
  ASSERT_TRUE(result.has_value());
  ASSERT_LT(result->first, numbers.size());
  ASSERT_LT(result->second, numbers.size());
  EXPECT_NE(result->first, result->second);
  EXPECT_EQ(numbers[result->first] + numbers[result->second], 0);
  EXPECT_EQ(numbers, before);
}
