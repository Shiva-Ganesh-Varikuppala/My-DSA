#include <cassert>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Bipartite check: colour with two colours using BFS.
// Neighbours with the same colour mean an odd cycle.
// TC: O(V+E)   SC: O(V)
bool isBipartite(const vector<vector<int>>& g) {
    vector<int> color(g.size(), -1);
    for (int s = 0; s < (int)g.size(); s++) {
        if (color[s] != -1) continue;
        color[s] = 0;
        queue<int> q;
        q.push(s);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : g[u]) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u];
                    q.push(v);
                } else if (color[v] == color[u]) return false;
            }
        }
    }
    return true;
}

int main() {
    assert(isBipartite({{1, 3}, {0, 2}, {1, 3}, {0, 2}}));
    assert(!isBipartite({{1, 2}, {0, 2}, {0, 1}}));
    cout << "ok" << endl;
}
