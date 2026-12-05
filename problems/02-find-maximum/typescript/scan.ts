/** Input is not mutated. Time: O(n); auxiliary space: O(1).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function scan(numbers: readonly number[], target = 0): number | null {
  void target;
  if (numbers.length === 0) return null;
  let maximum = numbers[0]!;
  for (let index = 1; index < numbers.length; index++) {
    if (numbers[index]! > maximum) maximum = numbers[index]!;
  }
  return maximum;
}
