#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int countSubarrays(const vector<int>& a, int k) {
    unordered_map<int, int> freq;
    freq[0] = 1;
    int pref = 0, ans = 0;
    for (int x : a) {
        pref += x;
        if (freq.count(pref - k)) ans += freq[pref - k];
        freq[pref]++;
    }
    return ans;
}

int main() {
    cout << countSubarrays({1, 1, 1}, 2) << "\n";
    cout << countSubarrays({3, 4, -7, 1, 3, 3, 1, -4}, 7) << "\n";
    return 0;
}
