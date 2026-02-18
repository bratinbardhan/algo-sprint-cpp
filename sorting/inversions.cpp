#include <iostream>
#include <vector>
using namespace std;

long long mergeCount(vector<int>& a, int l, int m, int r) {
    vector<int> tmp;
    int i = l, j = m + 1;
    long long inv = 0;
    while (i <= m && j <= r) {
        if (a[i] <= a[j]) tmp.push_back(a[i++]);
        else {
            tmp.push_back(a[j++]);
            inv += (m - i + 1);
        }
    }
    while (i <= m) tmp.push_back(a[i++]);
    while (j <= r) tmp.push_back(a[j++]);
    for (int k = 0; k < (int)tmp.size(); ++k) a[l + k] = tmp[k];
    return inv;
}

long long sortCount(vector<int>& a, int l, int r) {
    if (l >= r) return 0;
    int m = l + (r - l) / 2;
    return sortCount(a, l, m) + sortCount(a, m + 1, r) + mergeCount(a, l, m, r);
}

int main() {
    vector<int> a = {2, 4, 1, 3, 5};
    cout << "inversions: " << sortCount(a, 0, (int)a.size() - 1) << "\n";
    return 0;
}
