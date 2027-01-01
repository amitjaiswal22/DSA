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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==nullptr)
           return 0;
         queue<pair<TreeNode*,unsigned long long>>q;
         q.push({root,0});
         int diff=0; 
         while(!q.empty()){
            int n=q.size();
            vector<unsigned long long>num;
            
            for(int i=0;i<n;i++){
                TreeNode* node=q.front().first;
                unsigned long long  v=q.front().second;
                q.pop();
                if(node->left){
                    q.push({node->left,2*v+1}); 
                }
                if(node->right){
                      q.push({node->right,2*v+2});
                }
                num.push_back(v);
            }
           // sort(num.begin(),num.end());
            if(num.size()<=1)
                continue;
             else
               diff=max(diff,int(num[num.size()-1]-num[0]));   

         }

         return diff+1; 
    }
};