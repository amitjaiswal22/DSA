
class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations,vector<int>& time) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);
        vector<int> dp(n, 0);
        for (auto &e : relations) {
            int u = e[0] - 1;
            int v = e[1] - 1;
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int> q;
        for (int i = 0; i < n; i++) {
            dp[i] = time[i];
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        int ans = 0;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            ans = max(ans, dp[node]);
            for (int v : adj[node]) {
                dp[v] = max(dp[v], dp[node] + time[v]);
                indegree[v]--;
                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }
        return ans;
    }
};
