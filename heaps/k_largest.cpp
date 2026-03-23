#include <functional>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> kLargest(const vector<int>& a, int k) {
    if (k <= 0) return {};
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int x : a) {
        pq.push(x);
        if ((int)pq.size() > k) pq.pop();
    }
    vector<int> res;
    while (!pq.empty()) {
        res.push_back(pq.top());
        pq.pop();
    }
    return res;
}

int main() {
    for (int x : kLargest({7, 10, 4, 3, 20, 15}, 3)) cout << x << " ";
    cout << "\n";
    return 0;
}
