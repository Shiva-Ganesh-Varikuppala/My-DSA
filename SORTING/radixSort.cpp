#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// LSD radix sort for non-negative integers: stable sort by each digit.
// TC: O(d * (n + 10)), d = digits of the max   SC: O(n)
void radixSort(vector<int>& a) {
    if (a.empty()) return;
    int mx = *max_element(a.begin(), a.end());
    vector<int> out(a.size());
    for (long long exp = 1; mx / exp > 0; exp *= 10) {
        int count[10] = {0};
        for (int x : a) count[(x / exp) % 10]++;
        for (int d = 1; d < 10; d++) count[d] += count[d - 1];
        for (int i = (int)a.size() - 1; i >= 0; i--) // backwards keeps it stable
            out[--count[(a[i] / exp) % 10]] = a[i];
        a = out;
    }
}

int main() {
    vector<int> a = {170, 45, 75, 90, 802, 24, 2, 66};
    radixSort(a);
    assert((a == vector<int>{2, 24, 45, 66, 75, 90, 170, 802}));
    for (int x : a) cout << x << " ";
    cout << endl;
}
