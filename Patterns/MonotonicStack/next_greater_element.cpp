#include <cassert>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// Next greater element to the right (-1 if none).
// The stack holds indices still waiting; their values never increase upward.
// TC: O(n)   SC: O(n)
vector<int> nextGreater(const vector<int>& a) {
    vector<int> res(a.size(), -1);
    stack<int> st;
    for (int i = 0; i < (int)a.size(); i++) {
        while (!st.empty() && a[st.top()] < a[i]) {
            res[st.top()] = a[i];
            st.pop();
        }
        st.push(i);
    }
    return res;
}

int main() {
    auto r = nextGreater({4, 5, 2, 25});
    assert((r == vector<int>{5, 25, 25, -1}));
    for (int x : r) cout << x << " ";
    cout << endl;
}
