#include "day2.hpp"
#include <cstddef>
#include <string>

namespace Day2 {

size_t solve(const string &program) {
  const string pattern = "roygbv";
  const size_t pattern_length = pattern.size();

  size_t result = 0;
  for (const char c : program) {
    result++;
    while (pattern[result % pattern_length] != c) {
      result++;
    }
  }
  return result;
}

} // namespace Day2
