
class Solution {
public:
    int ans = 0;

    void solve(TreeNode* root, int maxi, int mini) {
        if (root == nullptr)
            return;

        maxi = max(maxi, root->val);
        mini = min(mini, root->val);

        ans = max(ans, maxi - mini);

        solve(root->left, maxi, mini);
        solve(root->right, maxi, mini);
    }

    int maxAncestorDiff(TreeNode* root) {
        ans = 0;
        solve(root, INT_MIN, INT_MAX);
        return ans;
    }
};
