#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Cycle in an undirected graph (no parallel edges): a visited neighbour
// that is not the parent closes a cycle.
// TC: O(V+E)   SC: O(V)
bool dfs(int u, int parent, const vector<vector<int>>& g, vector<bool>& seen) {
    seen[u] = true;
    for (int v : g[u]) {
        if (!seen[v]) {
            if (dfs(v, u, g, seen)) return true;
        } else if (v != parent) return true;
    }
    return false;
}

bool hasCycle(int n, const vector<vector<int>>& edges) {
    vector<vector<int>> g(n);
    for (auto& e : edges) {
        g[e[0]].push_back(e[1]);
        g[e[1]].push_back(e[0]);
    }
    vector<bool> seen(n, false);
    for (int i = 0; i < n; i++)
        if (!seen[i] && dfs(i, -1, g, seen)) return true;
    return false;
}

int main() {
    assert(hasCycle(3, {{0, 1}, {1, 2}, {2, 0}}));
    assert(!hasCycle(4, {{0, 1}, {1, 2}, {1, 3}}));
    cout << "ok" << endl;
}
