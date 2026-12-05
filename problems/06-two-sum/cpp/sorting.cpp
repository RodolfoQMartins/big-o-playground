#include "solutions.hpp"
namespace p6 {
  // Merge sort followed by two pointers. See solutions.hpp for the contract and
  // complexity.
  std::optional<Pair> sorting(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    // Decoration preserves positions because sorting changes the value order.
    struct Entry {
      long long value;
      std::size_t index;
    };
    std::vector<Entry> entries;
    for (std::size_t index = 0; index < numbers.size(); ++index)
      entries.push_back({numbers[index], index});
    const auto merge_sort = [](auto &&self,
                                const std::vector<Entry> &items) -> std::vector<Entry> {
      if (items.size() <= 1)
        return items;
      const auto middle = items.size() / 2;
      const auto split = items.begin() + static_cast<std::ptrdiff_t>(middle);
      // Split into smaller problems, then merge their sorted results.
      const auto left = self(self, std::vector<Entry>(items.begin(), split));
      const auto right = self(self, std::vector<Entry>(split, items.end()));
      std::vector<Entry> merged;
      std::size_t first = 0, second = 0;
      // The smaller front element is always the next smallest remaining value.
      while (first < left.size() && second < right.size()) {
        if (left[first].value <= right[second].value)
          merged.push_back(left[first++]);
        else
          merged.push_back(right[second++]);
      }
      while (first < left.size())
        merged.push_back(left[first++]);
      while (second < right.size())
        merged.push_back(right[second++]);
      return merged;
    };
    const auto sorted = merge_sort(merge_sort, entries);
    // Guard before subtracting one from an unsigned size.
    if (sorted.empty())
      return std::nullopt;
    std::size_t left = 0, right = sorted.size() - 1;
    while (left < right) {
      const auto sum = sorted[left].value + sorted[right].value;
      if (sum == target)
        return Pair{sorted[left].index, sorted[right].index};
      // Sorted order proves a smaller left value cannot rescue a too-small sum.
      // Likewise, a larger right value cannot rescue a too-large sum.
      if (sum < target)
        ++left;
      else
        --right;
    }
    return std::nullopt;
  }
} // namespace p6
