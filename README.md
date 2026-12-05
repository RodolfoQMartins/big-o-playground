# Big O Playground

A practical study of **Big O notation using TypeScript and C++**. The goal is to understand how algorithms scale and how their choices affect execution time and memory use.

Each example uses equivalent approaches in both languages. Comments in the source explain the approach, important decisions, edge cases, and complexity. Tests use shared cases so the two implementations follow the same contract.

## What to study

- Count operations as input grows rather than judging an algorithm only by elapsed time.
- Compare simple scans, nested loops, binary search, sorting, and hash tables.
- Distinguish auxiliary memory from input and output storage.
- Understand why an improvement in time can require more memory.
- Compare TypeScript arrays, maps, and sets with C++ STL containers.

Big O is an asymptotic upper bound; it does not automatically mean worst case. State which case and assumptions a bound describes. Hash-table operations are typically expected constant time under suitable hashing assumptions, not guaranteed constant time.

## Examples

Here n is the array length. Space means auxiliary space, excluding the input and constant-size result. Bounds below describe worst-case time unless marked expected.

| Example            | Source                                                                                                               | Approach                      | Time                                    | Space              |
| ------------------ | -------------------------------------------------------------------------------------------------------------------- | ----------------------------- | --------------------------------------- | ------------------ |
| Array access       | [TypeScript](problems/01-array-access/typescript/direct.ts) · [C++](problems/01-array-access/cpp/direct.cpp)         | Direct indexing               | O(1)                                    | O(1)               |
| Find maximum       | [TypeScript](problems/02-find-maximum/typescript/scan.ts) · [C++](problems/02-find-maximum/cpp/scan.cpp)             | Scan                          | O(n)                                    | O(1)               |
| Linear search      | [TypeScript](problems/03-linear-search/typescript/scan.ts) · [C++](problems/03-linear-search/cpp/scan.cpp)           | Scan                          | O(n)                                    | O(1)               |
| Binary search      | [TypeScript](problems/04-binary-search/typescript/iterative.ts) · [C++](problems/04-binary-search/cpp/iterative.cpp) | Halve a sorted interval       | O(log(n + 1))                           | O(1)               |
| Contains duplicate | [TypeScript](problems/05-contains-duplicate/typescript) · [C++](problems/05-contains-duplicate/cpp)                  | Pairs / hash set              | O(n²) / expected O(n)                   | O(1) / O(n)        |
| Two Sum            | [TypeScript](problems/06-two-sum/typescript) · [C++](problems/06-two-sum/cpp)                                        | Pairs / merge sort / hash map | O(n²) / O(n log(n + 1)) / expected O(n) | O(1) / O(n) / O(n) |

Hash-based solutions can take O(n²) overall under worst-case collisions. The expected TypeScript bounds assume conventional hash tables; ECMAScript itself requires average sublinear access for Map and Set. Binary search requires ascending sorted input. Two Sum returns any valid pair of distinct original indices, including when sorting is used.

Inputs contain integers within ±10⁹ and at most 10⁶ elements. These bounds keep arithmetic exact in TypeScript and within C++ long long. Inputs are not mutated. Read the source comments and test cases for each function's empty-input behavior and preconditions.

## Run TypeScript

Requires Node.js 24 LTS (or 22.13+) and npm.

```sh
npm ci
npm test
npm run typecheck
npm run lint
npm run format:check
```

## Build and test C++

Requires CMake 3.24+ and a C++20 compiler. The first configuration downloads checksum-pinned GoogleTest.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

CMake exports compiler settings for clangd and VS Code with Makefile or Ninja generators. On macOS it detects the SDK header path if the compiler cannot find standard headers such as `cstddef`. Configure before opening the source and reload the editor if diagnostics persist. Visual Studio generator users can use the CMake Tools editor integration.

## Layout

- `problems/`: TypeScript and C++ solutions, tests, and shared `cases.json` fixtures.
- `scripts/`: generates C++ fixture tests from JSON to keep both languages synchronized.
- Root configuration files: build, test, formatting, and editor settings.

To change shared examples, edit `cases.json`, then run `npm run fixtures`. Python 3 is required for generation. Run `npm run fixtures:check` to detect stale C++ fixture tests. Seeded randomized tests also compare approaches and check large inputs where appropriate.

Try tracing an example by hand, predicting its operation count, then changing the input size or approach. Complexity describes growth under a cost model; actual runtime also depends on the compiler, JavaScript runtime, allocation, and hardware.

Licensed under the [MIT License](LICENSE).
