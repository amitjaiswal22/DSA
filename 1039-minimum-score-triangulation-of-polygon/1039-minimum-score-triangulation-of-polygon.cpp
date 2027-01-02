class Solution {
public:
    int solve(int i,int j,vector<int>&val,vector<vector<int>>&dp){
        if(j-i<2){
              return 0;
        }
        if(dp[i][j]!=-1)
             return dp[i][j];
             int ans=INT_MAX;
             for(int k=i+1;k<j;k++){
                int cost=val[i]*val[k]*val[j];
                cost+=solve(i,k,val,dp);
                cost+=solve(k,j,val,dp);
                ans=min(ans,cost);
             }
            return dp[i][j]=ans;
    }
    int minScoreTriangulation(vector<int>& values) {
       // sort(values.begin(),values.end());
        int n=values.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return solve(0,n-1,values,dp);
      
    }
};