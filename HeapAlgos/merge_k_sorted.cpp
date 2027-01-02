#include <cassert>
#include <functional>
#include <iostream>
#include <queue>
#include <tuple>
#include <vector>
using namespace std;

// Merge k sorted arrays: heap holds the next element of each array.
// TC: O(N log k), N = total elements   SC: O(k) extra
vector<int> mergeK(const vector<vector<int>>& lists) {
    using T = tuple<int, int, int>; // value, list, index
    priority_queue<T, vector<T>, greater<T>> pq;
    for (int i = 0; i < (int)lists.size(); i++)
        if (!lists[i].empty()) pq.push({lists[i][0], i, 0});
    vector<int> res;
    while (!pq.empty()) {
        auto [v, i, j] = pq.top();
        pq.pop();
        res.push_back(v);
        if (j + 1 < (int)lists[i].size()) pq.push({lists[i][j + 1], i, j + 1});
    }
    return res;
}

int main() {
    auto r = mergeK({{1, 4, 5}, {1, 3, 4}, {2, 6}, {}});
    assert((r == vector<int>{1, 1, 2, 3, 4, 4, 5, 6}));
    for (int x : r) cout << x << " ";
    cout << endl;
}
