#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

// Longest consecutive sequence in an unsorted array.
// Only start counting at x when x-1 is absent, so each value is walked once.
// TC: O(n) average   SC: O(n)
int longestConsecutive(const vector<int>& a) {
    unordered_set<int> s(a.begin(), a.end());
    int best = 0;
    for (int x : s) {
        if (x != INT_MIN && s.count(x - 1)) continue;
        int len = 1, cur = x;
        while (cur != INT_MAX && s.count(cur + 1)) { cur++; len++; }
        best = max(best, len);
    }
    return best;
}

int main() {
    assert(longestConsecutive({}) == 0);
    assert(longestConsecutive({1, 2, 2, 3}) == 3);
    int r = longestConsecutive({100, 4, 200, 1, 3, 2});
    assert(r == 4);
    cout << r << endl;
}
