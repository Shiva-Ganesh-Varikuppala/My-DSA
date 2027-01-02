#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Variable window: longest substring without repeating characters.
// Move left past the previous copy of the current character.
// TC: O(n)   SC: O(1) (256 characters)
int longestUnique(const string& s) {
    vector<int> last(256, -1);
    int best = 0, left = 0;
    for (int r = 0; r < (int)s.size(); r++) {
        unsigned char c = s[r];
        left = max(left, last[c] + 1);
        last[c] = r;
        best = max(best, r - left + 1);
    }
    return best;
}

int main() {
    assert(longestUnique("") == 0);
    assert(longestUnique("abba") == 2);
    cout << longestUnique("abcabcbb") << endl; // 3
}
