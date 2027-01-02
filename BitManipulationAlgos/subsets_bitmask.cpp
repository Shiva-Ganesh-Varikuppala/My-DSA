#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// All subsets: bit i of the mask says whether a[i] is taken (n < 31).
// TC: O(n * 2^n)   SC: O(n * 2^n) for the output
vector<vector<int>> subsets(const vector<int>& a) {
    int n = a.size();
    vector<vector<int>> res;
    for (int mask = 0; mask < (1 << n); mask++) {
        vector<int> cur;
        for (int i = 0; i < n; i++)
            if (mask & (1 << i)) cur.push_back(a[i]);
        res.push_back(cur);
    }
    return res;
}

int main() {
    auto r = subsets({1, 2, 3});
    assert(r.size() == 8 && r[0].empty() && (r[7] == vector<int>{1, 2, 3}));
    cout << r.size() << endl;
}
