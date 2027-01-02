#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// KMP pattern matching. lps[i] = length of the longest proper prefix of
// pat[0..i] that is also its suffix. The text index never moves back.
// Returns all start positions. TC: O(n+m)   SC: O(m)
vector<int> kmp(const string& text, const string& pat) {
    int m = pat.size();
    vector<int> res;
    if (m == 0) return res;
    vector<int> lps(m, 0);
    for (int i = 1, len = 0; i < m; i++) {
        while (len > 0 && pat[i] != pat[len]) len = lps[len - 1];
        if (pat[i] == pat[len]) len++;
        lps[i] = len;
    }
    for (int i = 0, j = 0; i < (int)text.size(); i++) {
        while (j > 0 && text[i] != pat[j]) j = lps[j - 1];
        if (text[i] == pat[j]) j++;
        if (j == m) {
            res.push_back(i - m + 1);
            j = lps[j - 1];
        }
    }
    return res;
}

int main() {
    assert((kmp("aaaa", "aa") == vector<int>{0, 1, 2}));
    assert(kmp("abc", "d").empty());
    auto r = kmp("ababcabcab", "abcab");
    assert((r == vector<int>{2, 5}));
    for (int x : r) cout << x << " ";
    cout << endl;
}
