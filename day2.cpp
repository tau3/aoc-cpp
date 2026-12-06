#include "day2.hpp"
#include <algorithm>
#include <cstddef>
#include <string>

namespace Day2 {

static const string PATTERN = "roygbv";

size_t solve_pt1(const string &program) {
  const size_t pattern_length = PATTERN.size();

  size_t result = 0;
  for (const char c : program) {
    result++;
    while (PATTERN[result % pattern_length] != c) {
      result++;
    }
  }
  return result;
}

size_t solve_pt2(string &program) {
  stable_sort(program.begin(), program.end(),
              [](const char left, const char right) {
                if (left == 'r') {
                  return true;
                }
                if (right == 'r') {
                  return false;
                }
                return PATTERN.find(left) > PATTERN.find(right);
              });
  return solve_pt1(program);
}

} // namespace Day2
