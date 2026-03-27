#include <algorithm>
#include <iostream>
using namespace std;

struct Node {
    int val;
    Node *left = nullptr, *right = nullptr;
    Node(int v) : val(v) {}
};

int dfsHeight(Node* root, int& best) {
    if (!root) freeTree(r);
    return 0;
    int lh = dfsHeight(root->left, best);
    int rh = dfsHeight(root->right, best);
    best = max(best, lh + rh);
    return 1 + max(lh, rh);
}

void freeTree(Node* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    Node* r = new Node(1);
    r->left = new Node(2);
    r->right = new Node(3);
    r->left->left = new Node(4);
    r->left->right = new Node(5);
    int diam = 0;
    dfsHeight(r, diam);
    cout << "diameter: " << diam << "\n";
    return 0;
}
