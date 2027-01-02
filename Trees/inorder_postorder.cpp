#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Inorder: Left, Root, Right. Postorder: Left, Right, Root.
// TC: O(n)   SC: O(h), h = height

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

void inorder(Node* r, vector<int>& out) {
    if (!r) return;
    inorder(r->left, out);
    out.push_back(r->data);
    inorder(r->right, out);
}

void postorder(Node* r, vector<int>& out) {
    if (!r) return;
    postorder(r->left, out);
    postorder(r->right, out);
    out.push_back(r->data);
}

int main() {
    int i = -1;
    Node* root = build({1, 2, -1, -1, 3, 4, -1, 5, -1, -1}, i);
    vector<int> in, post;
    inorder(root, in);
    postorder(root, post);
    assert((in == vector<int>{2, 1, 4, 5, 3}));
    assert((post == vector<int>{2, 5, 4, 3, 1}));
    for (int x : in) cout << x << " ";
    cout << endl;
    for (int x : post) cout << x << " ";
    cout << endl;
}
