#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Floyd-Warshall: shortest paths between all pairs.
// Allow node k as a middle stop, one k at a time. No negative cycles.
// TC: O(V^3)   SC: O(V^2)
const long long INF = 1000000000000000LL;

void floydWarshall(vector<vector<long long>>& d) {
    int n = d.size();
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (d[i][k] < INF && d[k][j] < INF)
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
}

int main() {
    vector<vector<long long>> d = {{0, 4, INF}, {INF, 0, -2}, {1, INF, 0}};
    floydWarshall(d);
    assert(d[0][2] == 2 && d[1][0] == -1 && d[2][1] == 5);
    cout << d[0][2] << endl;
}
