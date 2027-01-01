
class Solution {
public:
    vector<string> ans;

    void solve(TreeNode* root, string& s) {
        if (root == nullptr)
            return;

        s += root->val + 'a';
        
        if (root->left == nullptr && root->right == nullptr) {
            string temp = s;
            reverse(temp.begin(), temp.end());
            ans.push_back(temp);
        }
        solve(root->left, s);
        solve(root->right, s);
        s.pop_back();
    }

    string smallestFromLeaf(TreeNode* root) {
        ans.clear();
        string s = "";
        solve(root, s);
        sort(ans.begin(), ans.end());
        return ans[0];
    }
};
