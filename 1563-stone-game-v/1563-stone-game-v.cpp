class Solution {
    vector<int> pref;
    vector<vector<int>> dp;

    int solve(int l, int r) {
        if (l == r) return 0;
        if (dp[l][r] != -1) return dp[l][r];

        int best = 0;
        for (int mid = l; mid < r; mid++) {
            int leftSum = pref[mid + 1] - pref[l];
            int rightSum = pref[r + 1] - pref[mid + 1];

            if (leftSum < rightSum) {
                best = max(best, leftSum + solve(l, mid));
            } else if (rightSum < leftSum) {
                best = max(best, rightSum + solve(mid + 1, r));
            } else {
                best = max(best, leftSum + max(solve(l, mid), solve(mid + 1, r)));
            }
        }
        return dp[l][r] = best;
    }

public:
    int stoneGameV(vector<int>& stoneValue) {
        int n = stoneValue.size();
        pref.assign(n + 1, 0);
        for (int i = 0; i < n; i++) pref[i + 1] = pref[i] + stoneValue[i];
        dp.assign(n, vector<int>(n, -1));
        return solve(0, n - 1);
    }
};
