#include <algorithm>
#include <cassert>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// Largest rectangle in a histogram, using an increasing stack of indices.
// A popped bar's width runs from the new stack top to the current index.
// TC: O(n)   SC: O(n)
long long largestArea(const vector<int>& h) {
    stack<int> st;
    long long best = 0;
    int n = h.size();
    for (int i = 0; i <= n; i++) {
        int cur = i == n ? 0 : h[i]; // final 0 empties the stack
        while (!st.empty() && h[st.top()] >= cur) {
            long long height = h[st.top()];
            st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            best = max(best, height * width);
        }
        st.push(i);
    }
    return best;
}

int main() {
    assert(largestArea({}) == 0);
    assert(largestArea({2, 4}) == 4);
    long long r = largestArea({2, 1, 5, 6, 2, 3});
    assert(r == 10);
    cout << r << endl;
}
