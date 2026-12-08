class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        int prev=0;
        int prev1=0;
        for(int i=n-1;i>=0;i--){
            int curr=cost[i]+min(prev,prev1);
            prev1=prev;
            prev=curr;
        }
        return min(prev,prev1);
    }
};