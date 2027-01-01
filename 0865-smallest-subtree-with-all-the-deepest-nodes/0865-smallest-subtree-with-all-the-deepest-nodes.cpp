
class Solution {
public:
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {

        if (!root)
            return nullptr;

        queue<TreeNode*> q;
        q.push(root);

        unordered_map<TreeNode*, TreeNode*> parent;
        parent[root] = nullptr;

        vector<TreeNode*> deepest;

        while (!q.empty()) {

            int n = q.size();
            deepest.clear();

            for (int i = 0; i < n; i++) {

                TreeNode* node = q.front();
                q.pop();

                deepest.push_back(node);

                if (node->left) {
                    parent[node->left] = node;
                    q.push(node->left);
                }

                if (node->right) {
                    parent[node->right] = node;
                    q.push(node->right);
                }
            }
        }

        // Find ancestors of first deepest node
        unordered_set<TreeNode*> ancestors;

        TreeNode* node = deepest[0];

        while (node) {
            ancestors.insert(node);
            node = parent[node];
        }

        // Find common ancestor of remaining deepest nodes
        TreeNode* lca = deepest[0];

        for (int i = 1; i < deepest.size(); i++) {

            node = deepest[i];

            while (!ancestors.count(node)) {
                node = parent[node];
            }

            lca = node;

            // Keep only ancestors of current LCA
            unordered_set<TreeNode*> updated;

            while (lca) {
                updated.insert(lca);
                lca = parent[lca];
            }

            ancestors = updated;
            lca = deepest[i];

            while (!ancestors.count(lca)) {
                lca = parent[lca];
            }
        }

        return lca;
    }
};
