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
    unordered_map<TreeNode* ,vector<TreeNode*>>up;
    unordered_map<TreeNode* ,int>depth;
    void solveLift(TreeNode* node,TreeNode* par){
        if(node==nullptr)
          return ;
        up[node].resize(20,nullptr);
        up[node][0]=par;
        depth[node]=par==nullptr?0:depth[par]+1;
        for(int j=1;j<20;j++){
               TreeNode* mid=up[node][j-1];
               if(mid!=nullptr){
                up[node][j]=up[mid][j-1];
               }}
               solveLift(node->left,node);
               solveLift(node->right,node);
          
    }
    TreeNode* kth(TreeNode *node,int k){
        for(int j=0;j<20;j++){
            if(k&(1<<j)){
                node=up[node][j];
                if(node==nullptr)
                    return nullptr;
            }

        }
        return node;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        solveLift(root,nullptr);
        if(depth[p]<depth[q])
           swap(p,q);
        p=kth(p,depth[p]-depth[q]);
        if(p==q)
          return p;

       for(int j=19;j>=0;j--){
        if(up[p][j]!=up[q][j]){
        p=up[p][j];
        q=up[q][j];
        }
       } 
       return up[p][0];     
    }
};