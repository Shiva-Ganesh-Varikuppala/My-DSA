#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

// Two Sum (unsorted array): return indices of two numbers adding to target.
// Idea: remember each value's index; look for the complement first.
// TC: O(n) average   SC: O(n)
vector<int> twoSum(const vector<int>& a, int target) {
    unordered_map<int, int> seen;
    for (int i = 0; i < (int)a.size(); i++) {
        auto it = seen.find(target - a[i]);
        if (it != seen.end()) return {it->second, i};
        seen[a[i]] = i;
    }
    return {};
}

int main() {
    vector<int> r = twoSum({2, 7, 11, 15}, 9);
    assert((r == vector<int>{0, 1}));
    cout << r[0] << " " << r[1] << endl;
}
