#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

// Iterative segment tree for range minimum with point updates.
// Leaves are at n..2n-1, parent of i is i/2.
// build: O(n)   update, query: O(log n)
class SegmentTree {
    int n;
    vector<int> t;
public:
    SegmentTree(const vector<int>& a) : n(a.size()), t(2 * a.size(), INT_MAX) {
        for (int i = 0; i < n; i++) t[n + i] = a[i];
        for (int i = n - 1; i > 0; i--) t[i] = min(t[2 * i], t[2 * i + 1]);
    }
    void update(int i, int v) {
        for (t[i += n] = v, i /= 2; i > 0; i /= 2)
            t[i] = min(t[2 * i], t[2 * i + 1]);
    }
    int query(int l, int r) const { // inclusive, 0-based
        int best = INT_MAX;
        for (l += n, r += n + 1; l < r; l /= 2, r /= 2) {
            if (l & 1) best = min(best, t[l++]);
            if (r & 1) best = min(best, t[--r]);
        }
        return best;
    }
};

int main() {
    SegmentTree s({5, 2, 8, 6, 3});
    assert(s.query(0, 4) == 2 && s.query(2, 3) == 6);
    s.update(1, 9);
    assert(s.query(0, 2) == 5);
    cout << s.query(0, 4) << endl; // 3
}
