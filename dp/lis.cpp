#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int lengthOfLIS(const vector<int>& nums) {
    vector<int> tails;
    for (int x : nums) {
        auto it = lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) tails.push_back(x);
        else *it = x;
    }
    return (int)tails.size();
}

int main() {
    cout << lengthOfLIS({10, 9, 2, 5, 3, 7, 101, 18}) << "\n";
    cout << lengthOfLIS({7, 7, 7, 7}) << "\n";
    return 0;
}
