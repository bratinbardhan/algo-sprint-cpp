#include <iostream>
#include <limits>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

vector<long long> dijkstra(int n, const vector<vector<pair<int, int>>>& adj, int src) {
    const long long INF = numeric_limits<long long>::max() / 4;
    vector<long long> dist(n, INF);
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> pq;
    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d != dist[u]) continue;
        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

int main() {
    vector<vector<pair<int, int>>> adj(4);
    adj[0] = {{1, 4}, {2, 1}};
    adj[2] = {{1, 2}, {3, 5}};
    adj[1] = {{3, 1}};
    for (long long d : dijkstra(4, adj, 0)) cout << d << " ";
    cout << "\n";
    return 0;
}
