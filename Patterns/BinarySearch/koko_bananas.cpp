#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Binary search on the answer: minimum eating speed to finish within h hours.
// Faster speed never needs more hours, so the answer is monotonic.
// Assumes h >= number of piles.
// TC: O(n log max)   SC: O(1)
int minSpeed(const vector<int>& piles, int h) {
    int lo = 1, hi = *max_element(piles.begin(), piles.end());
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        long long hours = 0;
        for (int p : piles) hours += (p - 1) / mid + 1;
        if (hours <= h) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}

int main() {
    assert(minSpeed({30, 11, 23, 4, 20}, 5) == 30);
    int r = minSpeed({3, 6, 7, 11}, 8);
    assert(r == 4);
    cout << r << endl;
}
