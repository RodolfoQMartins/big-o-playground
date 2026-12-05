#pragma once

#include <cstddef>
#include <optional>
#include <vector>

namespace p3 {

  /**
   * Linear search.
   *
   * Visit positions from left to right and stop at the first match.
   * Return -1 when the target is absent, including for empty input.
   *
   * O(1) best time, O(n) worst time; O(1) auxiliary space.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  long long scan(const std::vector<long long> &numbers, long long target = 0);

} // namespace p3
