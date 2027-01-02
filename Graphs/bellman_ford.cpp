#include <cassert>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

// Bellman-Ford: shortest paths from src, negative weights allowed.
// Relax all edges V-1 times; one more improvement means a negative cycle.
// Edge = {u, v, weight}, directed. Returns false on a reachable negative cycle.
// TC: O(V*E)   SC: O(V)
bool bellmanFord(int n, const vector<vector<int>>& edges, int src,
                 vector<long long>& dist) {
    dist.assign(n, LLONG_MAX);
    dist[src] = 0;
    for (int i = 0; i < n; i++) {
        bool changed = false;
        for (auto& e : edges) {
            if (dist[e[0]] == LLONG_MAX) continue;
            if (dist[e[0]] + e[2] < dist[e[1]]) {
                dist[e[1]] = dist[e[0]] + e[2];
                changed = true;
            }
        }
        if (!changed) return true;
    }
    return false;
}

int main() {
    vector<long long> d;
    assert(bellmanFord(3, {{0, 1, 4}, {0, 2, 5}, {2, 1, -3}}, 0, d));
    assert(d[1] == 2 && d[2] == 5);
    assert(!bellmanFord(2, {{0, 1, 1}, {1, 0, -2}}, 0, d));
    cout << "ok" << endl;
}
