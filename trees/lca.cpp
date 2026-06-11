#include <iostream>
using namespace std;

struct Node {
    int val;
    Node *left = nullptr, *right = nullptr;
    Node(int v) : val(v) {}
};

Node* lca(Node* root, int p, int q) {
    if (!root || root->val == p || root->val == q) return root;
    Node* L = lca(root->left, p, q);
    Node* R = lca(root->right, p, q);
    if (L && R) return root;
    return L ? L : R;
}

int main() {
    Node* r = new Node(3);
    r->left = new Node(5);
    r->right = new Node(1);
    r->left->left = new Node(6);
    r->left->right = new Node(2);
    Node* ans = lca(r, 6, 2);
    if (ans) cout << "LCA: " << ans->val << "\n";
    Node* ans2 = lca(r, 6, 1);
    if (ans2) cout << "LCA2: " << ans2->val << "\n";
    return 0;
}
