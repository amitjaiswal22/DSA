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
public:unordered_map<TreeNode*,TreeNode*>par;
    int amountOfTime(TreeNode* root, int start) {
         if(root==nullptr)
            return {};
         queue<TreeNode*>q1;
         TreeNode* result;
         par[root]=nullptr;
         q1.push(root);
         while(!q1.empty()){
           TreeNode* node=q1.front();
           q1.pop();
           if(start==node->val)
               result=node;
           if(node->left){
                par[node->left]=node;
                q1.push(node->left);
           }
           if(node->right){
            par[node->right]=node;
            q1.push(node->right);
           }
         }
          set<TreeNode*>visited;
          queue<TreeNode*>q;
          q.push(result);
          visited.insert(result);
          int k=0;
          while(!q.empty()){
           int n=q.size();
           for(int i=0;i<n;i++){
        TreeNode* node=q.front();
            q.pop();
            if(node->left&&visited.find(node->left)==visited.end()){
                  q.push(node->left);
                  visited.insert(node->left);
            }
            if(node->right&&visited.find(node->right)==visited.end()){
                 q.push(node->right);
                 visited.insert(node->right);
            }
            if(par[node]!=nullptr&&visited.find(par[node])==visited.end())
                {
                    q.push(par[node]);
                    visited.insert(par[node]);
                }
           }
           k++;

           

          }
        
        return k-1;

        
    }
    
};