
class Solution {
public:

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    int dfs(int i, int j, int n, int m,vector<vector<int>>& mat,vector<vector<int>>& dp) {
        if (dp[i][j] != -1)
            return dp[i][j];
        int ans = 1;
        for (int k = 0; k < 4; k++) {
            int x = i + dx[k];
            int y = j + dy[k];
            if (x >= 0 && x < n && y >= 0 && y < m && mat[x][y] > mat[i][j]) {
                ans = max(ans, 1 + dfs(x, y, n, m, mat, dp));
            }
        }
        return dp[i][j] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty())
            return 0;
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                ans = max(ans, dfs(i, j, n, m, matrix, dp));
            }
        }
        return ans;
    }
};
