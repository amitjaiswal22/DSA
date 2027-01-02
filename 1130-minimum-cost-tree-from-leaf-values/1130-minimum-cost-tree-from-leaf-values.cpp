class Solution {
public:
    int solve(int i,int j,vector<int>&nums,vector<vector<int>>&dp){
        if(i==j)
           return 0;
           if(dp[i][j]!=-1)
              return dp[i][j];
           int ans=INT_MAX;
         for(int k=i;k<j;k++){
             int leftMax = *max_element(
                nums.begin() + i,
                nums.begin() + k + 1
            );

            int rightMax = *max_element(
                nums.begin() + k + 1,
                nums.begin() + j + 1
            );
            int cost=leftMax*rightMax;
            cost+=solve(i,k,nums,dp)+solve(k+1,j,nums,dp);
            ans=min(cost,ans);
         }  
         return dp[i][j]=ans;
    }
    int mctFromLeafValues(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return solve(0,n-1,arr,dp);
    }
};