#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a = {3, 1, 4, 1, 5, 9};
    vector<int> pref(a.size() + 1, 0);
    for (size_t i = 0; i < a.size(); ++i) pref[i + 1] = pref[i] + a[i];

    auto rangeSum = [&](int l, int r) { return pref[r + 1] - pref[l]; };
    cout << "sum[1..4] = " << rangeSum(1, 4) << "\n";
    cout << "sum[0..5] = " << rangeSum(0, 5) << "\n";
    return 0;
}
