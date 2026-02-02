#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int maxWindowSum(const vector<int>& a, int k) {
    int sum = 0;
    for (int i = 0; i < k; ++i) sum += a[i];
    int best = sum;
    for (int i = k; i < (int)a.size(); ++i) {
        sum += a[i] - a[i - k];
        best = max(best, sum);
    }
    return best;
}

int main() {
    vector<int> a = {2, 1, 5, 1, 3, 2};
    cout << maxWindowSum(a, 3) << "\n";
    return 0;
}
