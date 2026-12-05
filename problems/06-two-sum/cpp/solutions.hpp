#pragma once

#include <cstddef>
#include <optional>
#include <utility>
#include <vector>

namespace p6 {

  using Pair = std::pair<std::size_t, std::size_t>;

  /**
   * Try every unique index pair.
   *
   * Test all pairs of distinct positions until their sum matches target.
   * Return original indices in any valid order, or nullopt when no pair exists.
   *
   * O(1) best time, O(n^2) worst time; O(1) auxiliary space.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  std::optional<Pair> brute_force(
      const std::vector<long long> &numbers, long long target = 0);

  /**
   * Merge sort followed by two pointers.
   *
   * Copy values together with their original indices and merge-sort by value.
   * Move the left pointer for a sum that is too small, or the right pointer
   * for a sum that is too large. Return original indices, or nullopt if absent.
   *
   * O(n log(n + 1)) time; O(n) auxiliary space including merge buffers
   * and the O(log(n + 1)) recursive call stack.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  std::optional<Pair> sorting(
      const std::vector<long long> &numbers, long long target = 0);

  /**
   * Look up the missing complement.
   *
   * Store earlier values and their indices. For each value, look for
   * target - value before inserting it, preventing reuse of the same index.
   * Return any valid original index pair, or nullopt when absent.
   *
   * O(1) best time, O(n) expected / O(n^2) worst time; O(n) auxiliary space.
   * Expected time assumes well-distributed hashing.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  std::optional<Pair> hash_map(
      const std::vector<long long> &numbers, long long target = 0);

} // namespace p6
