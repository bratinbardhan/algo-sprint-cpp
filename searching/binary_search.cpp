#include <iostream>
#include <vector>
using namespace std;

int lowerBound(const vector<int>& a, int target) {
    int l = 0, r = (int)a.size();
    while (l < r) {
        int m = l + (r - l) / 2;
        if (a[m] < target) l = m + 1;
        else r = m;
    }
    return l;
}

int main() {
    vector<int> a = {1, 3, 3, 5, 8, 12};
    cout << "lower_bound(3): " << lowerBound(a, 3) << "\n";
    return 0;
}
