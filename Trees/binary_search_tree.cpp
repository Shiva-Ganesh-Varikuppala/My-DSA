#include <cassert>
#include <climits>
#include <iostream>
using namespace std;

// BST: left < node < right. Insert, search, delete, validate.
// TC: O(h) per operation (O(log n) balanced, O(n) skewed); validate O(n)
struct Node {
    int data;
    Node *left = nullptr, *right = nullptr;
    Node(int v) : data(v) {}
};

Node* insert(Node* r, int v) {
    if (!r) return new Node(v);
    if (v < r->data) r->left = insert(r->left, v);
    else if (v > r->data) r->right = insert(r->right, v); // ignore duplicates
    return r;
}

bool contains(Node* r, int v) {
    while (r && r->data != v) r = v < r->data ? r->left : r->right;
    return r != nullptr;
}

Node* erase(Node* r, int v) {
    if (!r) return nullptr;
    if (v < r->data) r->left = erase(r->left, v);
    else if (v > r->data) r->right = erase(r->right, v);
    else {
        if (!r->left || !r->right) {
            Node* child = r->left ? r->left : r->right;
            delete r;
            return child;
        }
        Node* s = r->right; // inorder successor
        while (s->left) s = s->left;
        r->data = s->data;
        r->right = erase(r->right, s->data);
    }
    return r;
}

bool isValid(Node* r, long long lo = LLONG_MIN, long long hi = LLONG_MAX) {
    if (!r) return true;
    if (r->data <= lo || r->data >= hi) return false;
    return isValid(r->left, lo, r->data) && isValid(r->right, r->data, hi);
}

int main() {
    Node* root = nullptr;
    for (int x : {50, 30, 70, 20, 40, 60, 80}) root = insert(root, x);
    assert(isValid(root) && contains(root, 60));
    for (int x : {20, 30, 50}) { // leaf, one child, two children
        root = erase(root, x);
        assert(!contains(root, x) && isValid(root));
    }
    cout << "root is now " << root->data << endl; // 60
}
