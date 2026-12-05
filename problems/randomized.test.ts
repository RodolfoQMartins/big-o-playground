import { it, expect } from "vitest";
import { direct } from "./01-array-access/typescript/direct.js";
import { scan as maximum } from "./02-find-maximum/typescript/scan.js";
import { scan as search } from "./03-linear-search/typescript/scan.js";
import { iterative } from "./04-binary-search/typescript/iterative.js";
import { bruteForce as duplicates } from "./05-contains-duplicate/typescript/brute-force.js";
import { hashSet } from "./05-contains-duplicate/typescript/hash-set.js";
import { bruteForce } from "./06-two-sum/typescript/brute-force.js";
import { sorting } from "./06-two-sum/typescript/sorting.js";
import { hashMap } from "./06-two-sum/typescript/hash-map.js";
let state = 42;
function random() {
  state = (Math.imul(state, 1664525) + 1013904223) >>> 0;
  return state;
}
it("checks 200 seeded inputs against independent oracles", () => {
  for (let trial = 0; trial < 200; trial++) {
    const numbers = Array.from(
      { length: random() % 40 },
      () => (random() % 21) - 10,
    );
    const target = (random() % 31) - 15;
    expect(direct(numbers, 0)).toEqual(numbers[0] ?? null);
    expect(maximum(numbers)).toEqual(
      numbers.length ? Math.max(...numbers) : null,
    );
    expect(search(numbers, target)).toEqual(numbers.indexOf(target));
    const ordered = [...numbers].sort((a, b) => a - b);
    expect(iterative(ordered, target)).toEqual(ordered.indexOf(target));
    expect(hashSet(numbers)).toEqual(duplicates(numbers));
    const possible = bruteForce(numbers, target) !== null;
    for (const solve of [bruteForce, sorting, hashMap]) {
      const answer = solve(numbers, target);
      expect(answer !== null).toBe(possible);
      if (answer !== null) {
        expect(answer[0]).not.toBe(answer[1]);
        expect(numbers[answer[0]]! + numbers[answer[1]]!).toBe(target);
      }
    }
  }
});
it("handles large sorted, reversed, and absent-search inputs", () => {
  const numbers = Array.from({ length: 100000 }, (_, i) => i);
  expect(maximum([...numbers].reverse())).toBe(99999);
  expect(search(numbers, -1)).toBe(-1);
  expect(iterative(numbers, 99999)).toBe(99999);
  expect(hashSet(numbers)).toBe(false);
  expect(hashMap(numbers, -1)).toBeNull();
  expect(sorting(numbers, -1)).toBeNull();
});
it("rejects fractional and nonfinite array indices", () => {
  for (const index of [0.5, NaN, Infinity, -Infinity])
    expect(direct([1], index)).toBeNull();
});
