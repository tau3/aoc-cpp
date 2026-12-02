#include "day1.hpp"
#include <iostream>
#include <set>
#include <string>
#include <unordered_map>
#include <vector>

namespace Day1 {

struct ByValueDec {
  bool operator()(const pair<int, int> &left,
                  const pair<int, int> &right) const {
    return left.second > right.second;
  }
};

long solve(const vector<string> &input) {
  unordered_map<int, int> counts;
  for (const string &line : input) {
    const int val = stoi(line);
    if (counts.find(val) == counts.end()) {
      counts.insert({val, 1});
    } else {
      counts[val]++;
    }
  }

  set<pair<int, int>, ByValueDec> most_common;
  for (const auto &[k, v] : counts) {
    most_common.insert({v, k});
  }

  long result = 1;

  auto it = most_common.begin();
  for (int i = 0; i < 3; i++) {
    const int val = it->second;
    cout << "val=" << val << endl;
    result *= val;
    it++;
  }

  return result;
}

} // namespace Day1
