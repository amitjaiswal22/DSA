class Solution {
public:int solve(int i,int n,bool buy,int k,vector<int>&prices,vector<vector<vector<int>>>&dp){
        if(i>=n||k<=0)
           return 0;
           if(dp[i][buy][k]!=-1)
              return dp[i][buy][k];
         int take=0;
         if(buy&&k!=0){
               take=-prices[i]+solve(i+1,n,0,k,prices,dp);
         }  
         else{
               take=prices[i]+solve(i+1,n,1,k-1,prices,dp);
         }
         int not_take=solve(i+1,n,buy,k,prices,dp);
         return dp[i][buy][k]=max(take,not_take);
    }
    int maxProfit(vector<int>& prices) {
         int n=prices.size();
         int k=1;
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(k+1,-1)));

        return solve(0,n,1,k,prices,dp);
    }
};