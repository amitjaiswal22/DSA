/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:int count=0;
unordered_map<long long ,int>mp;
    void solve(TreeNode* root,int targetSum,long long  sum){
        if(root==nullptr){
            return ;
        }
        sum+=root->val;
    
          count += mp[-targetSum + sum];
         mp[sum]++;  
        if(root->left)solve(root->left,targetSum,sum);
        if(root->right)solve(root->right,targetSum,sum);
    mp[sum]--;

        if (mp[sum] == 0)
            mp.erase(sum);
    }
    int pathSum(TreeNode* root, int targetSum) {
        mp[0] = 1;
        solve(root,targetSum,0);
        return count;
    }
};