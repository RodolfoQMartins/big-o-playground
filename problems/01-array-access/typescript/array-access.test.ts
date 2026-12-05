import { direct } from "./direct.js";
import { describe, it, expect } from "vitest";
import { readFileSync } from "node:fs";
const cases: { numbers: number[]; target: number; expected: number | null }[] =
  JSON.parse(readFileSync(new URL("../cases.json", import.meta.url), "utf8"));
describe("Array access", () => {
  for (const solve of [direct]) {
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
