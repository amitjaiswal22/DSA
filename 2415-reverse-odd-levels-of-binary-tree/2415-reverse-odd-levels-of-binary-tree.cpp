
class Solution {
public:
    TreeNode* reverseOddLevels(TreeNode* root) {

        if(root == nullptr)
            return root;

        queue<TreeNode*> q;
        q.push(root);

        int level = 0;

        while(!q.empty()) {

            int n = q.size();
            vector<TreeNode*> nodes;

            for(int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();
                nodes.push_back(node);
                if(node->left)
                    q.push(node->left);
                if(node->right)
                    q.push(node->right);
            }
            if(level % 2 == 1) {
                int l = 0;
                int r = n - 1;
                while(l < r) {
                    swap(nodes[l]->val, nodes[r]->val);
                    l++;
                    r--;
                }
            }
            level++;
        }
        return root;
    }
};
