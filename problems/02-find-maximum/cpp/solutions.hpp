#pragma once

#include <cstddef>
#include <optional>
#include <vector>

namespace p2 {

  /**
   * Running maximum.
   *
   * Keep the largest value in the visited prefix. Start with the first
   * element so all-negative arrays are handled correctly. Empty input returns nullopt.
   *
   * O(n) time and O(1) auxiliary space; target is unused.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  std::optional<long long> scan(
      const std::vector<long long> &numbers, long long target = 0);

} // namespace p2
