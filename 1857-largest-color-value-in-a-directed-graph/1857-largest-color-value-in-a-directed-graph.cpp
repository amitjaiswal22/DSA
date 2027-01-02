
class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {

        int n = colors.size();

        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            indegree[v]++;
        }
        // dp[node][color]
        vector<vector<int>> dp(n, vector<int>(26, 0));
        queue<int> q;

        for (int i = 0; i < n; i++) {

            dp[i][colors[i] - 'a'] = 1;

            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        int count = 0;
        int ans = 0;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            count++;
            // Update answer
            for (int c = 0; c < 26; c++) {
                ans = max(ans, dp[u][c]);
            }
            // Process neighbours
            for (int v : adj[u]) {
                for (int c = 0; c < 26; c++) {
                    dp[v][c] = max( dp[v][c],dp[u][c] + (colors[v] - 'a' == c) );
                }
                indegree[v]--;
                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }
        if (count != n)
            return -1;

        return ans;
    }
};
