#include <iostream>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode* next[26] = {};
    bool end = false;
};

class Trie {
    TrieNode* root = new TrieNode();
public:
    void insert(const string& w) {
        TrieNode* cur = root;
        for (char c : w) {
            int i = c - 'a';
            if (!cur->next[i]) cur->next[i] = new TrieNode();
            cur = cur->next[i];
        }
        cur->end = true;
    }

    bool search(const string& w) const {
        TrieNode* cur = root;
        for (char c : w) {
            int i = c - 'a';
            if (!cur->next[i]) return false;
            cur = cur->next[i];
        }
        return cur->end;
    }

    bool startsWith(const string& p) const {
        TrieNode* cur = root;
        for (char c : p) {
            int i = c - 'a';
            if (!cur->next[i]) return false;
            cur = cur->next[i];
        }
        return true;
    }
};

int main() {
    Trie t;
    t.insert("graph");
    t.insert("greedy");
    cout << t.startsWith("gr") << "\n";
    cout << t.search("graph") << " " << t.search("gra") << "\n";
    return 0;
}
