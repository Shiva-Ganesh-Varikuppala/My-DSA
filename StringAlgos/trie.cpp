#include <cassert>
#include <iostream>
#include <string>
using namespace std;

// Trie for lowercase words 'a' to 'z'.
// insert, search, startsWith: O(length)
struct Node {
    Node* child[26] = {};
    bool isEnd = false;
};

class Trie {
    Node* root = new Node();
    Node* walk(const string& s) const {
        Node* cur = root;
        for (char c : s) {
            cur = cur->child[c - 'a'];
            if (!cur) return nullptr;
        }
        return cur;
    }
public:
    void insert(const string& w) {
        Node* cur = root;
        for (char c : w) {
            if (!cur->child[c - 'a']) cur->child[c - 'a'] = new Node();
            cur = cur->child[c - 'a'];
        }
        cur->isEnd = true;
    }
    bool search(const string& w) const {
        Node* n = walk(w);
        return n && n->isEnd;
    }
    bool startsWith(const string& p) const { return walk(p) != nullptr; }
};

int main() {
    Trie t;
    t.insert("apple");
    assert(t.search("apple") && !t.search("app") && t.startsWith("app"));
    t.insert("app");
    assert(t.search("app") && !t.startsWith("b"));
    cout << "ok" << endl;
}
