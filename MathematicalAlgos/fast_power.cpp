#include <cassert>
#include <iostream>
using namespace std;

// Binary exponentiation: (base^exp) % mod, for exp >= 0 and mod up to about 3e9.
// TC: O(log exp)   SC: O(1)
long long power(long long base, long long exp, long long mod) {
    long long res = 1 % mod;
    base %= mod;
    if (base < 0) base += mod;
    while (exp > 0) {
        if (exp & 1) res = res * base % mod;
        base = base * base % mod;
        exp >>= 1;
    }
    return res;
}

int main() {
    assert(power(2, 10, 1000000007) == 1024);
    assert(power(5, 0, 1) == 0);
    cout << power(3, 13, 100) << endl; // 23
}
