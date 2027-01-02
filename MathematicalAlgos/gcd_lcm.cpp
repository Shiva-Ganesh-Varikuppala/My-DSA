#include <cassert>
#include <iostream>
using namespace std;

// Euclid: gcd(a, b) = gcd(b, a % b). For non-negative numbers.
// TC: O(log min(a, b))   SC: O(1)
long long gcdOf(long long a, long long b) {
    while (b) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

long long lcmOf(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return a / gcdOf(a, b) * b; // divide first to limit overflow
}

int main() {
    assert(gcdOf(48, 18) == 6 && gcdOf(7, 0) == 7);
    assert(lcmOf(4, 6) == 12 && lcmOf(0, 5) == 0);
    cout << gcdOf(100, 75) << endl; // 25
}
