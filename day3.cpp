#include "day3.hpp"
#include "util.hpp"
#include <string>
#include <vector>

namespace Day3 {

using Point = util::Point<int>;

int solve_pt1(const vector<string> &input) {
  int result = 0;
  const int height = input.size();
  const int width = input[0].size();
  for (int row = 0; row < height; row++) {
    for (int col = 0; col < width; col++) {
      char c = input[row][col];
      if (c == '.') {
        continue;
      }
      for (int i = col + 1; i < width; i++) {
        if (input[row][i] == '.') {
          continue;
        }
        const int square_size = i - col;
        const int left_bottom_row = row + square_size;
        if (left_bottom_row >= height) {
          continue;
        }
        if (input[left_bottom_row][col] != '#') {
          continue;
        }
        const int right_bottom_col = col + square_size;
        if (right_bottom_col >= width) {
          continue;
        }
        if (input[left_bottom_row][right_bottom_col] != '#') {
          continue;
        }
        result++;
      }
    }
  }
  return result;
}

int solve_pt2(const vector<string> &input) {
  int result = 0;
  const int height = input.size();
  const int width = input[0].size();
  for (int row = 0; row < height; row++) {
    for (int col = 0; col < width; col++) {
      char c = input[row][col];
      if (c == '.') {
        continue;
      }
      for (int i = col + 1; i < width; i++) {
        for (int j = row; j < height; j++) {
          if (input[j][i] == '#') {
            const int v_shift = j - row;
            const int h_shift = i - col;

            const int right_bottom_row = j + h_shift;
            const int right_bottom_col = i - v_shift;
            if (right_bottom_row > height || right_bottom_col < 0) {
              continue;
            }

            // const int left_bottom_row = right_bottom_row - v_shift;
            const int left_bottom_col = right_bottom_col - h_shift;
            if (left_bottom_col < 0) {
              continue;
            }
            result++;
          }
        }
      }
    }
  }
  return result;
}

} // namespace Day3
