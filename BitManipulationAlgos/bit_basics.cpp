#include <cassert>
#include <iostream>
using namespace std;

// Basic bit operations on bit i (0 = lowest), 0 <= i <= 31.   All O(1),
// countBits is O(number of set bits).
bool getBit(unsigned x, int i) { return (x >> i) & 1u; }
unsigned setBit(unsigned x, int i) { return x | (1u << i); }
unsigned clearBit(unsigned x, int i) { return x & ~(1u << i); }
unsigned toggleBit(unsigned x, int i) { return x ^ (1u << i); }
bool isPowerOfTwo(unsigned x) { return x != 0 && (x & (x - 1)) == 0; }

int countBits(unsigned x) {
    int c = 0;
    for (; x; x &= x - 1) c++; // removes the lowest set bit
    return c;
}

int main() {
    assert(getBit(5, 2) && !getBit(5, 1));
    assert(setBit(5, 1) == 7 && clearBit(5, 0) == 4 && toggleBit(5, 2) == 1);
    assert(isPowerOfTwo(16) && !isPowerOfTwo(0) && !isPowerOfTwo(12));
    cout << countBits(29) << endl; // 4
}
