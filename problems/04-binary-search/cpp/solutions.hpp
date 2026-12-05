#pragma once

#include <cstddef>
#include <optional>
#include <vector>

namespace p4 {

  /**
   * Binary search for the first occurrence.
   *
   * Precondition: numbers is sorted in ascending order. Repeatedly halve
   * a half-open interval to find the first value not less than target, then
   * check equality. Return -1 if absent. Sortedness is not validated.
   *
   * O(log(n + 1)) time and O(1) auxiliary space.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  long long iterative(const std::vector<long long> &numbers, long long target = 0);

} // namespace p4
