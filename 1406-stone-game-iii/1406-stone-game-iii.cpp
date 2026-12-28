class Solution {
    unordered_map<int,int> mp;
    int solve(int i, const vector<int>& v) {
        int n = v.size();
        if (i >= n) return 0;
         if(mp.find(i)!=mp.end())
              return mp[i];
        int best = INT_MIN;
        int sum = 0;
        for (int k = 1; k <= 3 && i + k <= n; k++) {
            sum += v[i + k - 1];
            best = max(best, sum - solve(i + k, v));
        }
        return mp[i]=best;
    }

public:
    string stoneGameIII(vector<int>& stoneValue) {
        mp.clear();
        int diff = solve(0, stoneValue);
        if (diff > 0) return "Alice";
        if (diff < 0) return "Bob";
        return "Tie";
    }
};
