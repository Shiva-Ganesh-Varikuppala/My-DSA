#include <cassert>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Topological sort (Kahn's algorithm): repeatedly take a node with indegree 0.
// Edge {u, v} means u comes before v. Returns empty if there is a cycle.
// TC: O(V+E)   SC: O(V+E)
vector<int> topoSort(int n, const vector<vector<int>>& edges) {
    vector<vector<int>> g(n);
    vector<int> indeg(n, 0), order;
    for (auto& e : edges) {
        g[e[0]].push_back(e[1]);
        indeg[e[1]]++;
    }
    queue<int> q;
    for (int i = 0; i < n; i++)
        if (indeg[i] == 0) q.push(i);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for (int v : g[u])
            if (--indeg[v] == 0) q.push(v);
    }
    if ((int)order.size() < n) return {};
    return order;
}

int main() {
    auto r = topoSort(4, {{0, 1}, {0, 2}, {1, 3}, {2, 3}});
    assert((r == vector<int>{0, 1, 2, 3}));
    assert(topoSort(2, {{0, 1}, {1, 0}}).empty());
    for (int x : r) cout << x << " ";
    cout << endl;
}
