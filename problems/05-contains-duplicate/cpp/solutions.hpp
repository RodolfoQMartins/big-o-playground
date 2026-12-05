#pragma once

#include <cstddef>
#include <optional>
#include <vector>

namespace p5 {

  /**
   * Compare every unique pair.
   *
   * Compare each position only with later positions. A matching pair
   * proves a duplicate; empty and singleton inputs return false.
   *
   * O(1) best time, O(n^2) worst time; O(1) auxiliary space; target is unused.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  bool brute_force(const std::vector<long long> &numbers, long long target = 0);

  /**
   * Remember previously seen values.
   *
   * A set membership hit means this value occurred at an earlier index.
   * Return false if the scan finishes without a hit.
   *
   * O(1) best time, O(n) expected / O(n^2) worst time; O(n) auxiliary space.
   * Expected time assumes well-distributed hashing; target is unused.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  bool hash_set(const std::vector<long long> &numbers, long long target = 0);

} // namespace p5
