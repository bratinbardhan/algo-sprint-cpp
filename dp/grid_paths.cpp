#include <iostream>
#include <vector>
using namespace std;

int uniquePaths(const vector<vector<int>>& grid) {
    if (grid.empty() || grid[0].empty()) return 0;
    int m = (int)grid.size(), n = (int)grid[0].size();
    vector<int> dp(n, 0);
    dp[0] = (grid[0][0] == 0) ? 1 : 0;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (grid[i][j] == 1) dp[j] = 0;
            else if (j > 0) dp[j] += dp[j - 1];
        }
    }
    return dp[n - 1];
}

int main() {
    vector<vector<int>> g = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
    cout << uniquePaths(g) << "\n";
    return 0;
}
