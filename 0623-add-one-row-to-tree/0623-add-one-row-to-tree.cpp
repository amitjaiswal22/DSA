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
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        int level=1;
        queue<TreeNode*>q;
        if(root==nullptr)
            return root;
        if(depth==1){
            TreeNode* node=new TreeNode(val);
            node->left=root;
            return node;
        }    
            q.push(root);
        while(!q.empty()&&level<depth-1){
               int n=q.size();
               for(int i=0;i<n;i++){
                TreeNode* node=q.front();
                q.pop();
                if(node->left)
                   q.push(node->left);
                if(node->right)
                  q.push(node->right);   
               }
               level++;
        }
        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            TreeNode* left=new TreeNode(val);
            TreeNode* right=new TreeNode(val);
            left->left=node->left;
            right->right=node->right;
            node->left=left;
            node->right=right;
        }
        return root;
    }
};