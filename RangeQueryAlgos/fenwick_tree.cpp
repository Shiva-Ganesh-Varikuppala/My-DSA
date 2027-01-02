#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Fenwick tree (BIT): point add and range sum. Public indices are 0-based.
// TC: O(log n) per operation   SC: O(n)
class Fenwick {
    vector<long long> t;
    long long prefix(int i) const { // sum of the first i elements
        long long s = 0;
        for (; i > 0; i -= i & -i) s += t[i];
        return s;
    }
public:
    Fenwick(int n) : t(n + 1, 0) {}
    void add(int i, long long delta) {
        for (i++; i < (int)t.size(); i += i & -i) t[i] += delta;
    }
    long long rangeSum(int l, int r) const { return prefix(r + 1) - prefix(l); }
};

int main() {
    Fenwick f(5);
    vector<int> a = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; i++) f.add(i, a[i]);
    assert(f.rangeSum(1, 3) == 9);
    f.add(2, 7);
    assert(f.rangeSum(1, 3) == 16);
    cout << f.rangeSum(0, 4) << endl; // 22
}
