#include "day4.hpp"

#include <cstddef>
#include <stdexcept>
#include <string>
#include <vector>

namespace Day4 {

bool check_result(const string &barcode, const size_t length) {
  for (size_t i = 0; i < length; i++) {
    char c = barcode[i];
    size_t j = i + length;
    while (j < barcode.size()) {
      if (c == '?') {
        c = barcode[j];
        continue;
      }

      if (barcode[j] != c) {
        return false;
      }
    }
  }
  return true;
}

size_t solve(const string &barcode) {
  for (size_t i = 1; i < barcode.size(); i++) {
    if (check_result(barcode, i)) {
      return i;
    }
  }

  throw runtime_error("unreachable");
}

void solve(const vector<string> &input) {}

} // namespace Day4
