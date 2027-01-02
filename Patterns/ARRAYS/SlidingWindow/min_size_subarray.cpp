#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

// Variable window: shortest subarray with sum >= target.
// Works only for positive numbers. Returns 0 if none.
// TC: O(n)   SC: O(1)
int minLen(const vector<int>& a, int target) {
    int best = INT_MAX, left = 0;
    long long sum = 0;
    for (int r = 0; r < (int)a.size(); r++) {
        sum += a[r];
        while (sum >= target) {
            best = min(best, r - left + 1);
            sum -= a[left++];
        }
    }
    return best == INT_MAX ? 0 : best;
}

int main() {
    assert(minLen({1, 1, 1}, 10) == 0);
    int r = minLen({2, 3, 1, 2, 4, 3}, 7);
    assert(r == 2);
    cout << r << endl;
}
