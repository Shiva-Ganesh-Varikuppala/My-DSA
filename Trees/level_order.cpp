#include <cassert>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Level order (BFS): use a queue and process one level per outer loop.
// TC: O(n)   SC: O(n)

struct Node {
    int data;
    Node *left = nullptr, *right = nullptr;
    Node(int v) : data(v) {}
};

// preorder array, -1 means NULL (same format as BinaryTree.cpp)
Node* build(const vector<int>& pre, int& i) {
    if (++i >= (int)pre.size() || pre[i] == -1) return nullptr;
    Node* root = new Node(pre[i]);
    root->left = build(pre, i);
    root->right = build(pre, i);
    return root;
}

vector<vector<int>> levelOrder(Node* root) {
    vector<vector<int>> res;
    queue<Node*> q;
    if (root) q.push(root);
    while (!q.empty()) {
        res.push_back({});
        for (int n = q.size(); n > 0; n--) {
            Node* cur = q.front();
            q.pop();
            res.back().push_back(cur->data);
            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
    }
    return res;
}

int main() {
    int i = -1;
    Node* root = build({1, 2, -1, -1, 3, 4, -1, 5, -1, -1}, i);
    auto res = levelOrder(root);
    assert((res == vector<vector<int>>{{1}, {2, 3}, {4}, {5}}));
    for (auto& level : res) {
        for (int x : level) cout << x << " ";
        cout << endl;
    }
}
