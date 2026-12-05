/** Input is not mutated. Time: O(log(n + 1)); auxiliary space: O(1).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function iterative(numbers: readonly number[], target = 0): number {
  let left = 0;
  let right = numbers.length;
  while (left < right) {
    const middle = left + Math.floor((right - left) / 2);
    if (numbers[middle]! < target) left = middle + 1;
    else right = middle;
  }
  return left < numbers.length && numbers[left] === target ? left : -1;
}
