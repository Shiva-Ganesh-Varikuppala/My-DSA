#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Min heap in an array. Children of i: 2i+1, 2i+2. Parent: (i-1)/2.
// push/pop: O(log n)   top: O(1)   build: O(n)
class MinHeap {
    vector<int> h;
    void siftDown(int i) {
        int n = h.size();
        while (true) {
            int s = i, l = 2 * i + 1, r = l + 1;
            if (l < n && h[l] < h[s]) s = l;
            if (r < n && h[r] < h[s]) s = r;
            if (s == i) return;
            swap(h[i], h[s]);
            i = s;
        }
    }
public:
    MinHeap(vector<int> a = {}) : h(a) {
        for (int i = (int)h.size() / 2 - 1; i >= 0; i--) siftDown(i);
    }
    void push(int v) {
        h.push_back(v);
        for (int i = h.size() - 1; i > 0 && h[(i - 1) / 2] > h[i]; i = (i - 1) / 2)
            swap(h[i], h[(i - 1) / 2]);
    }
    int top() const { return h.at(0); }
    void pop() { // call only when not empty
        h[0] = h.back();
        h.pop_back();
        siftDown(0);
    }
    bool empty() const { return h.empty(); }
};

int main() {
    MinHeap heap({5, 3, 8, 1});
    heap.push(2);
    vector<int> out;
    while (!heap.empty()) { out.push_back(heap.top()); heap.pop(); }
    assert((out == vector<int>{1, 2, 3, 5, 8}));
    for (int x : out) cout << x << " ";
    cout << endl;
}
