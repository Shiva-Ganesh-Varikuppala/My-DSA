#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

// Matrix Chain Multiplication (interval DP).
// Matrix i has size p[i-1] x p[i]. Try every split point k.
// TC: O(n^3)   SC: O(n^2)
long long matrixChain(const vector<int>& p) {
    int n = p.size();
    vector<vector<long long>> dp(n, vector<long long>(n, 0));
    for (int len = 2; len < n; len++) {
        for (int i = 1; i + len - 1 < n; i++) {
            int j = i + len - 1;
            dp[i][j] = LLONG_MAX;
            for (int k = i; k < j; k++)
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j] +
                                             1LL * p[i - 1] * p[k] * p[j]);
        }
    }
    return n < 2 ? 0 : dp[1][n - 1];
}

int main() {
    assert(matrixChain({10, 20}) == 0);
    assert(matrixChain({10, 30, 5, 60}) == 4500);
    cout << matrixChain({40, 20, 30, 10, 30}) << endl; // 26000
}
