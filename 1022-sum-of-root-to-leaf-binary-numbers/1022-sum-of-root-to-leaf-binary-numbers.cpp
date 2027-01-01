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
public:vector<string>ans;
    void solve(TreeNode* root,string &s){
        if(root==nullptr)
            return ;
         s+=root->val+'0';
         if(root->left==nullptr&& root->right==nullptr){
                 ans.push_back(s);
                   s.pop_back();
                 return ;
         }   
         solve(root->left, s);
         solve(root->right,s);
         s.pop_back();
    }
    int string_to_binary(string s){
        int n=s.size();
        int ans=0;
        for(int i=0;i<n;i++){
            ans+=(s[n-i-1]-'0')*pow(2,i);
        }
        return ans;
    }
    int sumRootToLeaf(TreeNode* root) {
        string s="";
        solve(root,s);
        int res=0;
        for(int i=0;i<ans.size();i++){
            res+=string_to_binary(ans[i]);
        }
        return res;

    }
};