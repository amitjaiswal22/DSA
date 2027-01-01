
class Solution {
public:

    void serialize(TreeNode* root, string& s) {
        if (!root) {
            s += "|#|";
            return;
        }

        s += "|" + to_string(root->val) + "|";

        serialize(root->left, s);
        serialize(root->right, s);
    }

    vector<int> buildLPS(string& p) {
        int n = p.size();
        vector<int> lps(n, 0);

        int len = 0;

        for (int i = 1; i < n;) {
            if (p[i] == p[len]) {
                len++;
                lps[i] = len;
                i++;
            }
            else if (len > 0) {
                len = lps[len - 1];
            }
            else {
                i++;
            }
        }

        return lps;
    }

    bool kmp(string& text, string& pattern) {
        if (pattern.empty())
            return true;

        vector<int> lps = buildLPS(pattern);

        int i = 0, j = 0;

        while (i < text.size()) {

            if (text[i] == pattern[j]) {
                i++;
                j++;
            }

            if (j == pattern.size())
                return true;

            if (i < text.size() && text[i] != pattern[j]) {
                if (j > 0)
                    j = lps[j - 1];
                else
                    i++;
            }
        }

        return false;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string s1 = "", s2 = "";

        serialize(root, s1);
        serialize(subRoot, s2);

        return kmp(s1, s2);
    }
};
