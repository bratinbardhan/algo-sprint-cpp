#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int maxArea(const vector<int>& h) {
    int l = 0, r = (int)h.size() - 1, best = 0;
    while (l < r) {
        best = max(best, min(h[l], h[r]) * (r - l));
        if (h[l] < h[r]) ++l;
        else --r;
    }
    return best;
}

bool hasPairSum(const vector<int>& sorted, int target) {
    int l = 0, r = (int)sorted.size() - 1;
    while (l < r) {
        int s = sorted[l] + sorted[r];
        if (s == target) return true;
        if (s < target) ++l;
        else --r;
    }
    return false;
}

int main() {
    vector<int> h = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    cout << maxArea(h) << "\n";
    return 0;
}
