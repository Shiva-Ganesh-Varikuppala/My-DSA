#include <iostream>
using namespace std;

// Group Anagrams: anagrams share the same sorted string, so use it as the key.
// TC: O(n * k log k)   SC: O(n * k)
vector<vector<string>> groupAnagrams(const vector<string> &words) {
  unordered_map<string, vector<string>> groups;
  for (const string &w : words) {
    string key = w;
    sort(key.begin(), key.end());
    groups[key].push_back(w);
  }
  vector<vector<string>> res;
  for (auto &p : groups)
    res.push_back(p.second);
  return res;
}

int main() {
  auto res = groupAnagrams({"eat", "tea", "tan", "ate", "nat", "bat"});
  assert(res.size() == 3);
  for (auto &g : res) {
    for (auto &w : g)
      cout << w << " ";
    cout << endl;
  }
}
