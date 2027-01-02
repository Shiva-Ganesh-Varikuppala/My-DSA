#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

// Binary search on the answer: smallest ship capacity to send all weights,
// in order, within the given days (days >= 1).
// TC: O(n log sum)   SC: O(1)
int shipCapacity(const vector<int>& w, int days) {
    int lo = *max_element(w.begin(), w.end());
    int hi = accumulate(w.begin(), w.end(), 0);
    while (lo < hi) {
        int cap = lo + (hi - lo) / 2, used = 1, load = 0;
        for (int x : w) {
            if (load + x > cap) { used++; load = 0; }
            load += x;
        }
        if (used <= days) hi = cap;
        else lo = cap + 1;
    }
    return lo;
}

int main() {
    int r = shipCapacity({1, 2, 3, 4, 5, 6, 7, 8, 9, 10}, 5);
    assert(r == 15);
    cout << r << endl;
}
