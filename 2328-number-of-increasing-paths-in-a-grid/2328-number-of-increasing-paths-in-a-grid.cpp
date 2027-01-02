class Solution {
public:
    int mod = 1e9 + 7;

    int solve(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp) {
        int m = grid.size();
        int n = grid[0].size();
        if (dp[i][j] != -1)
            return dp[i][j];
        int dx[] = {0, 0, 1, -1};
        int dy[] = {1, -1, 0, 0};
        long long ans = 1;
        for (int d = 0; d < 4; d++) {
            int x = i + dx[d];
            int y = j + dy[d];
            if (x >= 0 && x < m && y >= 0 && y < n && grid[x][y] > grid[i][j]) {
                ans = (ans + solve(x, y, grid, dp)) % mod;
            }
        }
        return dp[i][j] = ans;
    }

    int countPaths(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        long long ans = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans = (ans + solve(i, j, grid, dp)) % mod;
            }
        }
        return ans;
    }
};