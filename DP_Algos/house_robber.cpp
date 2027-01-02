#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// House Robber: no two adjacent houses (non-negative values).
// best(i) = max(best(i-1), best(i-2) + a[i])
// TC: O(n)   SC: O(1)
int rob(const vector<int>& a) {
    int prev2 = 0, prev1 = 0;
    for (int x : a) {
        int cur = max(prev1, prev2 + x);
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

int main() {
    assert(rob({}) == 0);
    assert(rob({1, 2, 3, 1}) == 4);
    cout << rob({2, 7, 9, 3, 1}) << endl; // 12
}
