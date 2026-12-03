#include "day2.hpp"
#include "util.hpp"
#include <cassert>
#include <ostream>
#include <vector>

using namespace Day2;
using namespace std;

int main() {
  // const vector<string> input = util::read_file("../day1_input");
  // clang-format off
  // const vector<string> input = {
  // };
  // clang-format on

  // assert(!input.empty());
  // cout << solve(input) << endl;

  cout << (solve("roygbv") == 11) << endl;
  // cout << (solve("vbgyor") == 30) << endl;
  // cout << (solve("vvvvvv") == 35) << endl;

  return 0;
}
