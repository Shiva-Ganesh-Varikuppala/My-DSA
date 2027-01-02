#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Every value appears twice except one. x ^ x = 0 and x ^ 0 = x.
// TC: O(n)   SC: O(1)
int singleNumber(const vector<int>& a) {
    int res = 0;
    for (int x : a) res ^= x;
    return res;
}

int main() {
    assert(singleNumber({2, 2, 1}) == 1);
    cout << singleNumber({4, 1, 2, 1, 2}) << endl; // 4
}
