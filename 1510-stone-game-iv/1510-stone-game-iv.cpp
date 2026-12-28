class Solution {
    unordered_map<int,bool>mp;
    bool solve(int rem) {
        if (rem == 0) return false;
        if(mp.find(rem)!=mp.end())
            return mp[rem];
        for (int k = 1; k * k <= rem; k++) {
            if (!solve(rem - k * k)) return mp[rem]=true;
        }
        return mp[rem]=false;
    }

public:
    bool winnerSquareGame(int n) {
        mp.clear();
        return solve(n);
    }
};
