#include "day2.hpp"
#include "util.hpp"
#include <cassert>
#include <ostream>
#include <vector>

using namespace Day2;
using namespace std;

int main() {
  const vector<string> input = util::read_file("../day2_input");
  // clang-format off
  // const vector<string> input = {
  // };
  // clang-format on

  assert(!input.empty());
  string prog = input[0];
  cout << solve_pt2(prog) << endl;

  return 0;
}
