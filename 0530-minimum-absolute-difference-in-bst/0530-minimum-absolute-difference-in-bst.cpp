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
public:
   void solve(TreeNode* root,vector<int>&ans){
    if(root==nullptr)
       return;
       solve(root->left,ans);
       ans.push_back(root->val);
       solve(root->right,ans);
   }
    int getMinimumDifference(TreeNode* root) {
        vector<int>ans;
        solve(root,ans);
        int diff=INT_MAX;
        int n=ans.size();
        for(int i=0;i<n-1;i++){
             diff=min(diff,ans[i+1]-ans[i]);
        }
        return diff;
    }
};