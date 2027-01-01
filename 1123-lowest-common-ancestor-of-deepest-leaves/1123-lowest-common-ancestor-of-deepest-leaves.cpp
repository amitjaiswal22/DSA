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
public:unordered_map<TreeNode*,vector<TreeNode*>>up;
    unordered_map<TreeNode*,int>depth;
    void solvelift(TreeNode* root,TreeNode* par){
       if(root==nullptr)
          return;
          int dep=par==nullptr?0:depth[par]+1;
          depth[root]=dep;
         up[root].resize(20,nullptr);
         up[root][0]=par;
         for(int i=1;i<20;i++){
             TreeNode* mid=up[root][i-1];
             if(mid!=nullptr){
                    up[root][i]=up[mid][i-1];
             }
         } 
         
        solvelift(root->left,root);
        solvelift(root->right,root);
    }
   TreeNode* LCA(TreeNode* p,TreeNode* q){
    if(depth[p]<depth[q]){
           swap(p,q);
    }
    int diff=depth[p]-depth[q];
    for(int i=0;i<20;i++){
      if(diff&(1<<i)){
          p=up[p][i];
      }
    }
    if(p==q)
       return p;
    for(int i=19;i>=0;i--){
        if(up[p][i]!=up[q][i]){
            p=up[p][i];
            q=up[q][i];
        }
    }   
    return up[p][0];
   }

    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        if(root==nullptr)
           return nullptr;
        solvelift(root,nullptr);
        queue<TreeNode*> q;
        q.push(root);

        vector<TreeNode*> leaves;

        while(q.empty() == 0) {

            int n = q.size();

            // These are the nodes at current level
            leaves.clear();

            for(int i=0;i<n;i++) {

                auto node = q.front();
                q.pop();

                leaves.push_back(node);

                if(node->left)
                    q.push(node->left);

                if(node->right)
                    q.push(node->right);
            }
        }

        // leaves now contains ALL nodes
        // at the deepest level

        TreeNode* ans = leaves[0];

        for(int i=1;i<leaves.size();i++) {

            ans = LCA(ans, leaves[i]);
        }

        return ans;
    }
};