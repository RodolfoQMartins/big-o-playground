/** Input is not mutated. Time: O(1); auxiliary space: O(1).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function direct(numbers: readonly number[], target = 0): number | null {
  if (!Number.isInteger(target) || target < 0 || target >= numbers.length)
    return null;
  return numbers[target]!;
}
