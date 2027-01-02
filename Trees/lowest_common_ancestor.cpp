#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Lowest Common Ancestor in a binary tree.
// If p and q are found in different subtrees, the current node is the LCA.
// Assumes both values exist in the tree and values are unique.
// TC: O(n)   SC: O(h)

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

Node* lca(Node* r, int p, int q) {
    if (!r || r->data == p || r->data == q) return r;
    Node* l = lca(r->left, p, q);
    Node* rt = lca(r->right, p, q);
    if (l && rt) return r;
    return l ? l : rt;
}

int main() {
    int i = -1;
    Node* root = build({1, 2, -1, -1, 3, 4, -1, 5, -1, -1}, i);
    assert(lca(root, 2, 5)->data == 1);
    assert(lca(root, 3, 5)->data == 3);
    cout << lca(root, 4, 5)->data << endl; // 4
}
