import { iterative } from "./iterative.js";
import { describe, it, expect } from "vitest";
import { readFileSync } from "node:fs";
const cases: { numbers: number[]; target: number; expected: number }[] =
  JSON.parse(readFileSync(new URL("../cases.json", import.meta.url), "utf8"));
describe("Binary search", () => {
  for (const solve of [iterative]) {
    for (const [index, fixture] of cases.entries()) {
      it(`${solve.name} fixture ${index}`, () => {
        const { numbers, target, expected } = fixture;
        const before = [...numbers];
        const actual = solve(numbers, target);
        expect(actual).toEqual(expected);
        expect(numbers).toEqual(before);
      });
    }
  }
});
