#include "solutions.hpp"
namespace p6 {
  // Try every unique index pair. See solutions.hpp for the contract and complexity.
  std::optional<Pair> brute_force(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    for (std::size_t first = 0; first < numbers.size(); ++first) {
      // Each unordered pair is checked once: at most n(n - 1) / 2 sums.
      for (std::size_t second = first + 1; second < numbers.size(); ++second) {
        if (numbers[first] + numbers[second] == target)
          return Pair{first, second};
      }
    }
    return std::nullopt;
  }
} // namespace p6
