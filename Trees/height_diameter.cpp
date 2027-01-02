#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Height (in edges) and diameter (longest path in edges) in one DFS.
// depth() returns the height counted in nodes.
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

int depth(Node* r, int& diameter) {
    if (!r) return 0;
    int l = depth(r->left, diameter);
    int rt = depth(r->right, diameter);
    diameter = max(diameter, l + rt); // path passing through r
    return 1 + max(l, rt);
}

int main() {
    int i = -1, diameter = 0;
    Node* root = build({1, 2, -1, -1, 3, 4, -1, 5, -1, -1}, i);
    int height = depth(root, diameter) - 1;
    assert(height == 3 && diameter == 4);
    cout << "height " << height << ", diameter " << diameter << endl;
}
