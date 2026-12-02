#include "day1.hpp"
#include "util.hpp"
#include <cassert>
#include <ostream>
#include <vector>

using namespace Day1;
using namespace std;

int main() {
  const vector<string> input = util::read_file("../day1_input");
  // clang-format off
  // const vector<string> input = {
  //   "57",
  //   "57",
  //   "55",
  //   "57",
  //   "76",
  //   "78",
  //   "57",
  //   "45",
  //   "43",
  //   "78",
  //   "43",
  //   "76",
  //   "43",
  //   "78",
  //   "57",
  //   "45",
  //   "57",
  //   "76",
  //   "43",
  //   "43",
  //   "76",
  // };
  // clang-format on

  assert(!input.empty());
  cout << solve(input) << endl;

  return 0;
}
