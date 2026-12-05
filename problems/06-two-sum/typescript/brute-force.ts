/** Input is not mutated. Time: O(n²); auxiliary space: O(1).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function bruteForce(
  numbers: readonly number[],
  target = 0,
): [number, number] | null {
  for (let first = 0; first < numbers.length; first++) {
    for (let second = first + 1; second < numbers.length; second++) {
      if (numbers[first]! + numbers[second]! === target) return [first, second];
    }
  }
  return null;
}
