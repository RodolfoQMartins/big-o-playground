/** Input is not mutated. Time: O(n); auxiliary space: O(1).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function scan(numbers: readonly number[], target = 0): number {
  for (let index = 0; index < numbers.length; index++) {
    if (numbers[index] === target) return index;
  }
  return -1;
}
