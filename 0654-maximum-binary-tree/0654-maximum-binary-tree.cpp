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
int findmax(vector<int>&nums,int i,int j){
    int maxi=nums[i];
    int index=i;
    for(int k=i+1;k<=j;k++){
        if(nums[k]>maxi){
            maxi=nums[k];
             index=k;
        }
    }
    return index;
}
TreeNode* solve(vector<int>&nums,int in_s,int in_e){
    if(in_s>in_e)
         return nullptr;
     int in=findmax(nums,in_s,in_e);
     TreeNode* root=new TreeNode(nums[in]);
     root->left=solve(nums,in_s,in-1);
     root->right=solve(nums,in+1,in_e);
     return root;   
}
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        return solve(nums,0,n-1);
    }
};