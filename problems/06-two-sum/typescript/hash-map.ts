/** Input is not mutated. Time: O(n) expected; O(n²) collision model; auxiliary space: O(n).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function hashMap(
  numbers: readonly number[],
  target = 0,
): [number, number] | null {
  const seen = new Map<number, number>();
  for (let index = 0; index < numbers.length; index++) {
    const value = numbers[index]!;
    const earlier = seen.get(target - value);
    if (earlier !== undefined) return [earlier, index];
    seen.set(value, index);
  }
  return null;
}
