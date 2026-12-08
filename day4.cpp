#include "day4.hpp"

#include <cstddef>
#include <string>
#include <vector>

namespace Day4 {

bool check_result(const string &barcode, const size_t length) {
  for (size_t i = 0; i < length; i++) {
    char c = barcode[i];
    size_t j = i + length;
    while (j < barcode.size()) {
      if ((c == '?') && (barcode[j] != '?')) {
        c = barcode[j];
        j += length;
        continue;
      }

      if ((c == '?') || (barcode[j] == '?')) {
        j += length;
        continue;
      }

      if (c != barcode[j]) {
        return false;
      }
      j += length;
    }
  }
  return true;
}

size_t solve(const string &barcode) {
  const size_t size = barcode.size();
  for (size_t i = 1; i < size; i++) {
    if (check_result(barcode, i)) {
      return i;
    }
  }

  return size;
}

size_t solve_pt1(const vector<string> &input) {
  size_t result = 0;
  for (const string &line : input) {
    result += solve(line);
  }
  return result;
}

size_t solve_pt2(const vector<string> &input) {
  string join = "";
  for (const string &line : input) {
    join += line;
  }
  return solve(join);
}

} // namespace Day4
