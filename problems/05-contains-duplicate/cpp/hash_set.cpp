#include "solutions.hpp"

#include <unordered_set>
namespace p5 {
  // Remember previously seen values. See solutions.hpp for the contract and complexity.
  bool hash_set(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    std::unordered_set<long long> seen;
    for (const auto value : numbers) {
      // Before insertion, membership refers only to earlier elements.
      if (seen.contains(value))
        return true;
      seen.insert(value);
    }
    return false;
  }
} // namespace p5
