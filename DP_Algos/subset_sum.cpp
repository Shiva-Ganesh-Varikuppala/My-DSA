#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

// Subset Sum, and Partition Equal Subset Sum built on it (non-negative values).
// can[s] = some subset adds to s. Loop s downwards so each item is used once.
// TC: O(n * target)   SC: O(target)
bool subsetSum(const vector<int>& a, int target) {
    vector<bool> can(target + 1, false);
    can[0] = true;
    for (int x : a)
        for (int s = target; s >= x; s--)
            if (can[s - x]) can[s] = true;
    return can[target];
}

bool canPartition(const vector<int>& a) {
    int total = accumulate(a.begin(), a.end(), 0);
    return total % 2 == 0 && subsetSum(a, total / 2);
}

int main() {
    assert(subsetSum({3, 34, 4, 12, 5, 2}, 9));
    assert(!subsetSum({2, 4, 6}, 5));
    assert(canPartition({1, 5, 11, 5}));
    assert(!canPartition({1, 2, 3, 5}));
    cout << "ok" << endl;
}
