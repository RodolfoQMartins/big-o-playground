#include "solutions.hpp"
namespace p5 {
  // Compare every unique pair. See solutions.hpp for the contract and complexity.
  bool brute_force(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    for (std::size_t first = 0; first < numbers.size(); ++first) {
      // Starting at first + 1 excludes self-comparison and repeated pairs.
      for (std::size_t second = first + 1; second < numbers.size(); ++second) {
        if (numbers[first] == numbers[second])
          return true;
      }
    }
    return false;
  }
} // namespace p5
