#include "solutions.hpp"

#include <unordered_map>
namespace p6 {
  // Look up the missing complement. See solutions.hpp for the contract and complexity.
  std::optional<Pair> hash_map(
      const std::vector<long long> &numbers, [[maybe_unused]] long long target) {
    std::unordered_map<long long, std::size_t> seen;
    for (std::size_t index = 0; index < numbers.size(); ++index) {
      // Look up before inserting: [3] cannot form a pair with itself for target 6.
      const auto earlier = seen.find(target - numbers[index]);
      if (earlier != seen.end())
        return Pair{earlier->second, index};
      // Keeping the most recent equal value is fine: any valid pair is accepted.
      seen[numbers[index]] = index;
    }
    return std::nullopt;
  }
} // namespace p6
