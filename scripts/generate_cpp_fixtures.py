"""Generate C++ GoogleTest cases from the canonical JSON fixtures. No dependencies."""
import json
from pathlib import Path
import sys
root = Path(__file__).resolve().parents[1]
for problem in json.loads((root / 'scripts/problem_manifest.json').read_text()):
    directory = root / 'problems' / problem['slug']
    number = int(problem['slug'][:2])
    lines = ['// Generated from cases.json; run npm run fixtures. Do not edit.', '#include "solutions.hpp"', '#include <gtest/gtest.h>']
    for approach in problem['approaches']:
        for index, case in enumerate(json.loads((directory / 'cases.json').read_text())):
            numbers = ', '.join(str(x) for x in case['numbers'])
            lines += [f'TEST(Problem{number}, {approach.replace("-", "_")}_{index}) {{', f'  const std::vector<long long> numbers{{{numbers}}};', '  const auto before = numbers;', f'  const auto result = p{number}::{approach.replace("-", "_")}(numbers, {case["target"]});']
            expected = case['expected']
            if expected is None:
                lines += ['  EXPECT_FALSE(result.has_value());']
            elif number == 6:
                lines += ['  ASSERT_TRUE(result.has_value());', '  ASSERT_LT(result->first, numbers.size());', '  ASSERT_LT(result->second, numbers.size());', '  EXPECT_NE(result->first, result->second);', f'  EXPECT_EQ(numbers[result->first] + numbers[result->second], {case["target"]});']
            else:
                value = str(expected).lower() if isinstance(expected, bool) else str(expected)
                lines += [f'  EXPECT_EQ(result, {value});']
            lines += ['  EXPECT_EQ(numbers, before);', '}']
    target = directory / 'cpp' / (problem['slug'][3:].replace('-', '_') + '_test.cpp')
    text = '\n'.join(lines) + '\n'
    if '--check' in sys.argv:
        if not target.exists() or target.read_text() != text:
            raise SystemExit(f'Stale generated fixtures: {target}')
    else:
        target.write_text(text)
