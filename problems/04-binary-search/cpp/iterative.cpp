#include "solutions.hpp"
namespace p4 {
  // Binary search for the first occurrence. See solutions.hpp for the contract and
  // complexity.
  long long iterative(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    std::size_t left = 0;
    // [left, right) is half-open, so size() is safe even for an empty vector.
    std::size_t right = numbers.size();
    while (left < right) {
      // This midpoint calculation avoids adding two potentially large indices.
      const auto middle = left + (right - left) / 2;
      if (numbers[middle] < target)
        left = middle + 1;
      // Retain equality on the left side to find the first duplicate occurrence.
      else
        right = middle;
    }
    // A lower-bound position can equal size(), or point at a larger value.
    return left < numbers.size() && numbers[left] == target ? static_cast<long long>(left)
                                                            : -1;
  }
} // namespace p4
