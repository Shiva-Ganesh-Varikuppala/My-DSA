#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Merge overlapping intervals (touching ones merge too).
// Sort by start, then extend the last interval or add a new one.
// TC: O(n log n)   SC: O(n)
vector<vector<int>> mergeIntervals(vector<vector<int>> v) {
    sort(v.begin(), v.end());
    vector<vector<int>> res;
    for (auto& cur : v) {
        if (!res.empty() && cur[0] <= res.back()[1])
            res.back()[1] = max(res.back()[1], cur[1]);
        else
            res.push_back(cur);
    }
    return res;
}

int main() {
    auto r = mergeIntervals({{8, 10}, {1, 3}, {2, 6}, {15, 18}});
    assert((r == vector<vector<int>>{{1, 6}, {8, 10}, {15, 18}}));
    for (auto& i : r) cout << "[" << i[0] << "," << i[1] << "] ";
    cout << endl;
}
