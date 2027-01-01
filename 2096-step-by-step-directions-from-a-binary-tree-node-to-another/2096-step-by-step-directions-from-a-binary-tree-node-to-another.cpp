
class Solution {
public:
    string getDirections(TreeNode* root, int start, int dest) {

        if(!root) return "";

        unordered_map<TreeNode*, TreeNode*> par;
        unordered_map<TreeNode*, char> direction;

        queue<TreeNode*> q;
        q.push(root);

        TreeNode* src = nullptr;
        TreeNode* target = nullptr;

        par[root] = nullptr;

        // Build parent mapping
        while(!q.empty()) {

            TreeNode* node = q.front();
            q.pop();

            if(node->val == start)
                src = node;

            if(node->val == dest)
                target = node;

            if(node->left) {
                par[node->left] = node;
                direction[node->left] = 'L';
                q.push(node->left);
            }

            if(node->right) {
                par[node->right] = node;
                direction[node->right] = 'R';
                q.push(node->right);
            }
        }

        if(!src || !target) return "";

        // BFS from source
        unordered_map<TreeNode*, TreeNode*> prev;
        unordered_map<TreeNode*, char> move;

        q.push(src);
        prev[src] = nullptr;

        while(!q.empty()) {

            TreeNode* node = q.front();
            q.pop();

            if(node == target)
                break;

            if(node->left && !prev.count(node->left)) {
                prev[node->left] = node;
                move[node->left] = 'L';
                q.push(node->left);
            }

            if(node->right && !prev.count(node->right)) {
                prev[node->right] = node;
                move[node->right] = 'R';
                q.push(node->right);
            }

            if(par[node] && !prev.count(par[node])) {
                prev[par[node]] = node;
                move[par[node]] = 'U';
                q.push(par[node]);
            }
        }

        // Reconstruct answer
        string ans;

        TreeNode* curr = target;

        while(curr != src) {
            ans += move[curr];
            curr = prev[curr];
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
