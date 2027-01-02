#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Insert an interval into a sorted, non-overlapping list.
// TC: O(n)   SC: O(n)
vector<vector<int>> insertInterval(const vector<vector<int>>& v, vector<int> add) {
    vector<vector<int>> res;
    int i = 0, n = v.size();
    while (i < n && v[i][1] < add[0]) res.push_back(v[i++]);
    while (i < n && v[i][0] <= add[1]) {
        add[0] = min(add[0], v[i][0]);
        add[1] = max(add[1], v[i][1]);
        i++;
    }
    res.push_back(add);
    while (i < n) res.push_back(v[i++]);
    return res;
}

int main() {
    auto r = insertInterval({{1, 3}, {6, 9}}, {2, 5});
    assert((r == vector<vector<int>>{{1, 5}, {6, 9}}));
    for (auto& i : r) cout << "[" << i[0] << "," << i[1] << "] ";
    cout << endl;
}
