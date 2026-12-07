#include "day3.hpp"
#include "util.hpp"
#include <cassert>
#include <ostream>
#include <vector>

using namespace Day3;
using namespace std;

int main() {
  // const vector<string> input = util::read_file("day3_input");
  // clang-format off
  const vector<string> input = {
    "..#....",
    "....#..",
    ".#....#",
    "...#...",
    "#....#.",
    "..#....",
    "....#..",
  };
  // clang-format on

  assert(!input.empty());
  cout << solve_pt2(input) << endl;

  return 0;
}
