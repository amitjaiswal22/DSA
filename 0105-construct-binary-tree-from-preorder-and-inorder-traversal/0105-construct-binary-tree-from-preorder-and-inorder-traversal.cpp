
class Solution {
public:

    unordered_map<int,int> mp;

    TreeNode* solve(
        int i,
        int n,
        vector<int>& pre,
        int in_s,
        int in_e
    ) {
        if(i >= n || in_s > in_e)
            return nullptr;
        TreeNode* root = new TreeNode(pre[i]);
        int in_index = mp[pre[i]];
        // Number of nodes in left subtree
        int leftSize = in_index - in_s;

        root->left = solve(i + 1, n,pre,in_s, in_index - 1);

        root->right = solve(i + 1 + leftSize,n,pre,in_index + 1,in_e);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder,vector<int>& inorder) {
        int n = preorder.size();
        mp.clear();
        for(int i = 0; i < n; i++) {
            mp[inorder[i]] = i;
        }
        return solve(0, n, preorder, 0, n - 1);
    }
};
