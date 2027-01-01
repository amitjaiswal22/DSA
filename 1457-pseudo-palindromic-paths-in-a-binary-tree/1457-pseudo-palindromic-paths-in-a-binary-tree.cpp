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
public:int ans=0;
    void solve(TreeNode* root,vector<int>&num){
        if(root==nullptr)
            return ;
        num[root->val]+=1;
        if(root->left==nullptr&&root->right==nullptr){
            int t=0;
            for(int i=0;i<=9;i++){
                  if(num[i]%2){
                      t+=1;
                  }

            }
            if(t<=1)
                ans++;
                
        }
        solve(root->left,num);
        solve(root->right,num);
        num[root->val]-=1;    
    }
    int pseudoPalindromicPaths (TreeNode* root) {
       vector<int>num(10,0);
       solve(root,num);
       return ans; 
    }
};