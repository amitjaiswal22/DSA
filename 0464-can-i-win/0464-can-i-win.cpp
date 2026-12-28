class Solution {
public:
    int n;
    vector<int>dp;
    bool solve(int mask,int rem){
          if(dp[mask]!=-1)
               return dp[mask];
          for(int i=0;i<n;i++){
               if(mask&(1<<i))
                    continue;
                int num=i+1;
                if(num>=rem||!solve(mask|(1<<i),rem-num))  
                    return dp[mask]=1;  
          }     
         return  dp[mask]=0;
    }
    bool canIWin(int maxChoosableInteger, int desiredTotal) {
      if(desiredTotal<=0)
          return 1;
      int totalSum=maxChoosableInteger*(maxChoosableInteger+1)/2;
      if(totalSum<desiredTotal)
             return false;
         n=maxChoosableInteger;
         dp.assign(1<<n,-1);
         return solve(0,desiredTotal);        
    }
};