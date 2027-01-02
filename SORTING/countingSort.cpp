#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Counting sort for integers in a small range (negatives allowed).
// TC: O(n + k), k = max - min + 1   SC: O(k)
void countingSort(vector<int>& a) {
    if (a.empty()) return;
    int lo = *min_element(a.begin(), a.end());
    int hi = *max_element(a.begin(), a.end());
    vector<int> count(hi - lo + 1, 0);
    for (int x : a) count[x - lo]++;
    int i = 0;
    for (int v = 0; v < (int)count.size(); v++)
        while (count[v]-- > 0) a[i++] = v + lo;
}

int main() {
    vector<int> a = {4, -2, 2, 8, 3, 3, 1};
    countingSort(a);
    assert((a == vector<int>{-2, 1, 2, 3, 3, 4, 8}));
    for (int x : a) cout << x << " ";
    cout << endl;
}
