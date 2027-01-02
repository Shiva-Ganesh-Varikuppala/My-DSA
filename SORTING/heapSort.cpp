#include <cassert>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

// Heap sort: build a max heap, then move the largest to the end repeatedly.
// TC: O(n log n)   SC: O(1)   not stable
void siftDown(vector<int>& a, int i, int n) {
    while (2 * i + 1 < n) {
        int c = 2 * i + 1;
        if (c + 1 < n && a[c + 1] > a[c]) c++;
        if (a[i] >= a[c]) return;
        swap(a[i], a[c]);
        i = c;
    }
}

void heapSort(vector<int>& a) {
    int n = a.size();
    for (int i = n / 2 - 1; i >= 0; i--) siftDown(a, i, n);
    for (int end = n - 1; end > 0; end--) {
        swap(a[0], a[end]);
        siftDown(a, 0, end);
    }
}

int main() {
    vector<int> a = {5, -1, 4, 4, 0};
    heapSort(a);
    assert((a == vector<int>{-1, 0, 4, 4, 5}));
    for (int x : a) cout << x << " ";
    cout << endl;
}
