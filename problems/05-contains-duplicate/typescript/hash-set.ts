/** Input is not mutated. Time: O(n) expected; O(n²) collision model; auxiliary space: O(n).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function hashSet(numbers: readonly number[], target = 0): boolean {
  void target;
  const seen = new Set<number>();
  for (const value of numbers) {
    if (seen.has(value)) return true;
    seen.add(value);
  }
  return false;
}
