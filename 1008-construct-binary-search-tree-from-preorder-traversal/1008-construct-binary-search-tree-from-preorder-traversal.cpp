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
unordered_map<int,int>mp;
TreeNode* solve(int i,int n,vector<int>&pre,int in_s,int in_e,vector<int>&in){
    if(i>=n)
       return nullptr;
       if(in_s > in_e)
    return nullptr;
    TreeNode* root=new TreeNode(pre[i]);
    int in_index=mp[pre[i]];
    int size=in_index-in_s;
    TreeNode* left=solve(i+1,n,pre,in_s,in_index-1,in);
    TreeNode* right=solve(i+1+size,n,pre,in_index+1,in_e,in);
    root->left=left;
    root->right=right;
    return root;
}
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        vector<int>inorder=preorder;
            sort(inorder.begin(),inorder.end());
      int n=preorder.size();
        for(int i=0;i<n;i++){
               mp[inorder[i]]=i;
        }
        TreeNode* ans=solve(0,n,preorder,0,n-1,inorder);
        return ans;   
    }
};