/** Input is not mutated. Time: O(n log(n + 1)); auxiliary space: O(n).
 * Domain: integer values and target in [-10^9, 10^9]; array length <= 10^6.
 * Hash bounds assume conventional hash tables; see README. */
export function sorting(
  numbers: readonly number[],
  target = 0,
): [number, number] | null {
  const entries = numbers.map((value, index) => ({ value, index }));
  function mergeSort(items: typeof entries): typeof entries {
    if (items.length <= 1) return items;
    const middle = Math.floor(items.length / 2);
    const left = mergeSort(items.slice(0, middle));
    const right = mergeSort(items.slice(middle));
    const merged: typeof entries = [];
    let first = 0;
    let second = 0;
    while (first < left.length && second < right.length) {
      if (left[first]!.value <= right[second]!.value)
        merged.push(left[first++]!);
      else merged.push(right[second++]!);
    }
    while (first < left.length) merged.push(left[first++]!);
    while (second < right.length) merged.push(right[second++]!);
    return merged;
  }
  const sorted = mergeSort(entries);
  let left = 0;
  let right = sorted.length - 1;
  while (left < right) {
    const sum = sorted[left]!.value + sorted[right]!.value;
    if (sum === target) return [sorted[left]!.index, sorted[right]!.index];
    if (sum < target) left++;
    else right--;
  }
  return null;
}
