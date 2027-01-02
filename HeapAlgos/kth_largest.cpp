#include <cassert>
#include <functional>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Kth largest (1 <= k <= n): keep a min heap of the k largest seen.
// TC: O(n log k)   SC: O(k)
int kthLargest(const vector<int>& a, int k) {
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int x : a) {
        pq.push(x);
        if ((int)pq.size() > k) pq.pop();
    }
    return pq.top();
}

int main() {
    assert(kthLargest({3, 2, 1, 5, 6, 4}, 2) == 5);
    cout << kthLargest({3, 2, 3, 1, 2, 4, 5, 5, 6}, 4) << endl; // 4
}
