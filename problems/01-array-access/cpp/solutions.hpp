#pragma once

#include <cstddef>
#include <optional>
#include <vector>

namespace p1 {

  /**
   * Direct indexing.
   *
   * Reject an out-of-range index before accessing the vector. Return nullopt
   * when no element exists at that position.
   *
   * O(1) time and O(1) auxiliary space.
   * Input is not mutated. Values and target: [-10^9, 10^9]; length <= 10^6.
   */
  std::optional<long long> direct(
      const std::vector<long long> &numbers, long long target = 0);

} // namespace p1
