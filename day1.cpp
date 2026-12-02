#include "day1.hpp"
#include <set>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

long solve(const vector<string> &input) {
  unordered_map<int, int> counts;
  for (const string &line : input) {
    const int val = stoi(line);
    if (counts.find(val) == counts.end()) {
      counts.insert(val, 1);
    } else {
      counts[val]++;
    }
  }

  set<pair<int, int>> kek;
  for (const auto &[k, v] : counts) {
    kek.insert({v, k});
  }

  long result = 1;

  auto it = kek.begin();
  for (int i = 0; i < 3; i++) {
    result *= it->second;
    it++;
  }

  return result;
}
