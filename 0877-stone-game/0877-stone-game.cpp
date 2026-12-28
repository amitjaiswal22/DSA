class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        int n=piles.size();
        int sum=0;
        for(int i=0;i<n;i++)
            sum+=piles[i];
         if(sum%2)
             return 1;
             return 0;   
    }
};