#include "day3.hpp"
#include "util.hpp"
#include <string>
#include <vector>

namespace Day3 {

using Point = util::Point<int>;

int solve(const vector<string> &input) {
  int result = 0;
  const int height = input.size();
  const int width = input[0].size();
  for (int row = 0; row < height; row++) {
    for (int col = 0; col < width; col++) {
      char c = input[row][col];
      if (c == '.') {
        continue;
      }
      Point left_top = Point(row, col);
      for (int i = col + 1; i < height; i++) {
        if (input[row][i] == '#') {
          Point right_top = Point(row, i);
          const int r = i - col;
          Point left_bottom = Point(row + r, col);
          if (left_bottom.row >= height) {
            continue;
          }
          if (input[left_bottom.row][left_bottom.col] != '#') {
            continue;
          }
          Point right_bottom = Point(row + r, col + r);
          if (right_bottom.col >= width) {
            continue;
          }
          if (input[right_bottom.row][right_bottom.col] != '#') {
            continue;
          }
          result++;
        }
      }
    }
  }
  return result;
}

} // namespace Day3
