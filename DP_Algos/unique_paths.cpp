#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Paths from top-left to bottom-right moving only right or down.
// paths(cell) = paths(above) + paths(left), kept in one row.
// TC: O(m*n)   SC: O(n)
long long uniquePaths(int m, int n) {
    vector<long long> row(n, 1);
    for (int i = 1; i < m; i++)
        for (int j = 1; j < n; j++)
            row[j] += row[j - 1];
    return row[n - 1];
}

int main() {
    assert(uniquePaths(1, 5) == 1);
    assert(uniquePaths(3, 7) == 28);
    cout << uniquePaths(3, 3) << endl; // 6
}
