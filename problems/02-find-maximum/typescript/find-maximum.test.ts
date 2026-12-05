import { scan } from "./scan.js";
import { describe, it, expect } from "vitest";
import { readFileSync } from "node:fs";
const cases: { numbers: number[]; target: number; expected: number | null }[] =
  JSON.parse(readFileSync(new URL("../cases.json", import.meta.url), "utf8"));
describe("Find the maximum element", () => {
  for (const solve of [scan]) {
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
