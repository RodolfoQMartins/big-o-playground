#include "solutions.hpp"
namespace p3 {
  // Linear search. See solutions.hpp for the contract and complexity.
  long long scan(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    // Ascending index order makes the first match the first occurrence.
    for (std::size_t index = 0; index < numbers.size(); ++index) {
      if (numbers[index] == target)
        return static_cast<long long>(index);
    }
    return -1;
  }
} // namespace p3
