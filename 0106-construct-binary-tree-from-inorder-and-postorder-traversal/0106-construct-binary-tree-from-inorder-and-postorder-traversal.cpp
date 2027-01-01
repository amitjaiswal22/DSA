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
public:unordered_map<int,int>mp;
 TreeNode* solve(int i,int n,vector<int>&post,int in_s,int in_e){
    if(i<0||in_s>in_e){
          return nullptr;
    }
    int index=mp[post[i]];
    int start=in_e-index;
    TreeNode* root=new TreeNode(post[i]);
    root->left=solve(i-1-start,n,post,in_s,index-1);
    root->right=solve(i-1,n,post,index+1,in_e);
    return root;
 }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n=inorder.size();
        for(int i=0;i<n;i++){
            mp[inorder[i]]=i;
        }
        return solve(n-1,n,postorder,0,n-1);

    }
};