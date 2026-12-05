import { bruteForce } from "./brute-force.js";
import { sorting } from "./sorting.js";
import { hashMap } from "./hash-map.js";
import { describe, it, expect } from "vitest";
import { readFileSync } from "node:fs";
const cases: {
  numbers: number[];
  target: number;
  expected: [number, number] | null;
}[] = JSON.parse(
  readFileSync(new URL("../cases.json", import.meta.url), "utf8"),
);
describe("Two Sum", () => {
  for (const solve of [bruteForce, sorting, hashMap]) {
    for (const [index, fixture] of cases.entries()) {
      it(`${solve.name} fixture ${index}`, () => {
        const { numbers, target, expected } = fixture;
        const before = [...numbers];
        const actual = solve(numbers, target);
        if (expected === null) expect(actual).toBeNull();
        else {
          expect(actual).not.toBeNull();
          if (actual === null) throw new Error("Missing pair");
          const [first, second] = actual;
          expect(first).not.toBe(second);
          expect(first).toBeGreaterThanOrEqual(0);
          expect(second).toBeGreaterThanOrEqual(0);
          expect(first).toBeLessThan(numbers.length);
          expect(second).toBeLessThan(numbers.length);
          expect(numbers[first]! + numbers[second]!).toBe(target);
        }
        expect(numbers).toEqual(before);
      });
    }
  }
});
