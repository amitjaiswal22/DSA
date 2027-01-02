class Solution {
public: int f;
int solve(int i,int n,bool buy,vector<int>&prices,vector<vector<int>>&dp){
        if(i>=n)
           return 0;
           if(dp[i][buy]!=-1)
              return dp[i][buy];
         int take=0;
         if(buy){
               take=-prices[i]+solve(i+1,n,0,prices,dp);
         }  
         else{
               take=prices[i]-f+solve(i+1,n,1,prices,dp);
         }
         int not_take=solve(i+1,n,buy,prices,dp);
         return dp[i][buy]=max(take,not_take);
    }
    int maxProfit(vector<int>& prices, int fee) {
        f=fee;
         int n=prices.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));

        return solve(0,n,1,prices,dp);
    }
};