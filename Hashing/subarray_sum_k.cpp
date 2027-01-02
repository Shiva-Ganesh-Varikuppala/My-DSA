#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

// Count subarrays with sum k (negatives allowed, so sliding window fails).
// A subarray ending here sums to k if an earlier prefix equals (prefix - k).
// TC: O(n) average   SC: O(n)
int countSubarrays(const vector<int>& a, int k) {
    unordered_map<long long, int> freq{{0, 1}}; // empty prefix
    long long prefix = 0;
    int count = 0;
    for (int x : a) {
        prefix += x;
        auto it = freq.find(prefix - k);
        if (it != freq.end()) count += it->second;
        freq[prefix]++;
    }
    return count;
}

int main() {
    assert(countSubarrays({1, 1, 1}, 2) == 2);
    assert(countSubarrays({1, -1, 0}, 0) == 3);
    cout << countSubarrays({1, 2, 3}, 3) << endl; // 2
}
