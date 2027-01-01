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
    void solve(TreeNode* root,int num){
        if(root==nullptr)
            return ;
        num^=(1<<root->val);
        if(root->left==nullptr&&root->right==nullptr){
            if((num&(num-1))==0)
               ans++;
              return ;  
        }
        solve(root->left,num);
        solve(root->right,num);
          
    }
    int pseudoPalindromicPaths (TreeNode* root) {
       vector<int>num(10,0);
       solve(root,0);
       return ans; 
    }
};