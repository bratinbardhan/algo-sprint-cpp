#include <iostream>
#include <queue>
#include <vector>
using namespace std;

bool isBipartite(const vector<vector<int>>& adj) {
    int n = (int)adj.size();
    vector<int> color(n, -1);
    for (int i = 0; i < n; ++i) {
        if (color[i] != -1) continue;
        queue<int> q;
        color[i] = 0;
        q.push(i);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = color[u] ^ 1;
                    q.push(v);
                } else if (color[v] == color[u]) {
                    return false;
                }
            }
        }
    }
    return true;
}

int main() {
    vector<vector<int>> g = {{1, 3}, {0, 2}, {1, 3}, {0, 2}};
    cout << (isBipartite(g) ? "bipartite" : "not bipartite") << "\n";
    vector<vector<int>> odd = {{1, 2}, {0, 2}, {0, 1}};
    cout << (isBipartite(odd) ? "bipartite" : "not bipartite") << "\n";
    return 0;
}
