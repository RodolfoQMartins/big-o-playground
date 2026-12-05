#include "solutions.hpp"
namespace p1 {
  // Direct indexing. See solutions.hpp for the contract and complexity.
  std::optional<long long> direct(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    // Check negativity before converting to the unsigned index type.
    if (target < 0 || static_cast<std::size_t>(target) >= numbers.size())
      return std::nullopt;
    return numbers[static_cast<std::size_t>(target)];
  }
} // namespace p1
