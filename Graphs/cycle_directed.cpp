#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Cycle in a directed graph using three colours.
// 0 = unvisited, 1 = on the current path, 2 = finished.
// An edge to a node with colour 1 is a cycle.
// TC: O(V+E)   SC: O(V)
bool dfs(int u, const vector<vector<int>>& g, vector<int>& color) {
    color[u] = 1;
    for (int v : g[u]) {
        if (color[v] == 1) return true;
        if (color[v] == 0 && dfs(v, g, color)) return true;
    }
    color[u] = 2;
    return false;
}

bool hasCycle(int n, const vector<vector<int>>& edges) {
    vector<vector<int>> g(n);
    for (auto& e : edges) g[e[0]].push_back(e[1]);
    vector<int> color(n, 0);
    for (int i = 0; i < n; i++)
        if (color[i] == 0 && dfs(i, g, color)) return true;
    return false;
}

int main() {
    assert(hasCycle(3, {{0, 1}, {1, 2}, {2, 0}}));
    assert(!hasCycle(3, {{0, 1}, {1, 2}, {0, 2}}));
    cout << "ok" << endl;
}
