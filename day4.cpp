#include "day4.hpp"

#include <cstddef>
#include <string>
#include <vector>

namespace Day4 {

size_t solve(const string &barcode) {
  const size_t size = barcode.size();
  size_t result = size;

  for (size_t i = 2; i < size / 2; i++) {
    if (size % i != 0) {
      continue;
    }

    const size_t block_size = size / i;
    bool match = true;
    for (size_t j = 0; j < block_size; j++) {
      if (!match) {
        break;
      }

      char c = barcode[j];
      size_t k = j + block_size;
      while (k < size) {
        if (c == '?') {
          c = barcode[k];
        } else if (barcode[k] != c) {
          match = false;
          break;
        }
      }
    }
    if (match) {
      result = block_size;
    }
  }
  return result;
}

void solve(const vector<string> &input) {}

} // namespace Day4
