/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
unordered_map<TreeNode*,TreeNode*>par;
vector<int>ans;
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if(root==nullptr)
            return {};
         queue<TreeNode*>q1;
         par[root]=nullptr;
         q1.push(root);
         while(!q1.empty()){
           TreeNode* node=q1.front();
           q1.pop();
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
          q.push(target);
          visited.insert(target);
          while(!q.empty()&&k>0){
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
           k--;

           

          }
        while(!q.empty()){
               ans.push_back(q.front()->val);
               q.pop();
        }
        return ans;

        
    }
};