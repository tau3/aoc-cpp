#include "day2.hpp"
#include <cstddef>
#include <string>

namespace Day2 {

size_t solve(const string &program) {
  const string pattern = "roygbv";
  const size_t pattern_length = pattern.size();
  size_t pattern_pos = 0;

  size_t result = 0;
  for (const char c : program) {
    while (program[result % pattern_length] != c) {
      result++;
      pattern_pos++;
      pattern_pos %= pattern_length;
    }
  }
  return result;
}

} // namespace Day2
