#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Rabin-Karp: compare rolling hashes, verify on a hash match.
// TC: O(n+m) average, O(n*m) worst   SC: O(1) extra
vector<int> rabinKarp(const string& text, const string& pat) {
    const long long B = 257, MOD = 1000000007;
    int n = text.size(), m = pat.size();
    vector<int> res;
    if (m == 0 || m > n) return res;
    auto val = [](char c) { return (long long)(unsigned char)c; };
    long long hp = 0, ht = 0, high = 1; // high = B^(m-1)
    for (int i = 0; i < m; i++) {
        hp = (hp * B + val(pat[i])) % MOD;
        ht = (ht * B + val(text[i])) % MOD;
        if (i > 0) high = high * B % MOD;
    }
    for (int i = 0; i + m <= n; i++) {
        if (hp == ht && text.compare(i, m, pat) == 0) res.push_back(i);
        if (i + m < n)
            ht = ((ht - val(text[i]) * high % MOD + MOD) * B + val(text[i + m])) % MOD;
    }
    return res;
}

int main() {
    assert((rabinKarp("aaaa", "aa") == vector<int>{0, 1, 2}));
    assert(rabinKarp("ab", "abc").empty());
    auto r = rabinKarp("abracadabra", "abra");
    assert((r == vector<int>{0, 7}));
    for (int x : r) cout << x << " ";
    cout << endl;
}
