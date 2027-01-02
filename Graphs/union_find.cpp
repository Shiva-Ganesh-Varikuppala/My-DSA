#include <cassert>
#include <iostream>
#include <numeric>
#include <utility>
#include <vector>
using namespace std;

// Disjoint Set Union with path compression and union by size.
// TC: almost O(1) amortised per operation   SC: O(n)
class DSU {
    vector<int> parent, sz;
public:
    int components;
    DSU(int n) : parent(n), sz(n, 1), components(n) {
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }
    bool unite(int a, int b) { // false if already connected
        a = find(a);
        b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
        components--;
        return true;
    }
};

int main() {
    DSU d(5);
    assert(d.unite(0, 1) && d.unite(1, 2) && d.unite(3, 4));
    assert(!d.unite(0, 2));
    assert(d.find(0) == d.find(2) && d.find(0) != d.find(3));
    cout << d.components << endl; // 2
}
