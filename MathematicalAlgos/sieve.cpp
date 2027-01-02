#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Sieve of Eratosthenes: all primes up to n.
// TC: O(n log log n)   SC: O(n)
vector<int> primesUpTo(int n) {
    vector<int> primes;
    if (n < 2) return primes;
    vector<bool> composite(n + 1, false);
    for (int i = 2; i <= n; i++) {
        if (composite[i]) continue;
        primes.push_back(i);
        for (long long j = 1LL * i * i; j <= n; j += i) composite[j] = true;
    }
    return primes;
}

int main() {
    assert(primesUpTo(1).empty());
    assert((primesUpTo(20) == vector<int>{2, 3, 5, 7, 11, 13, 17, 19}));
    cout << primesUpTo(100).size() << endl; // 25
}
