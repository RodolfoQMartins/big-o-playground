#include "solutions.hpp"
namespace p2 {
  // Running maximum. See solutions.hpp for the contract and complexity.
  std::optional<long long> scan(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    if (numbers.empty())
      return std::nullopt;
    // Using the first element avoids incorrectly choosing zero for negative input.
    auto maximum = numbers.front();
    // Invariant: maximum is the largest value in the already visited prefix.
    for (std::size_t index = 1; index < numbers.size(); ++index) {
      if (numbers[index] > maximum)
        maximum = numbers[index];
    }
    return maximum;
  }
} // namespace p2
