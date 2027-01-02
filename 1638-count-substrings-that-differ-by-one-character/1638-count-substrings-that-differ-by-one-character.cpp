
class Solution {
public:
    int solve(int i, int j, int n, int m,
              string &s, string &t, bool check) {

        if (i >= n || j >= m)
            return 0;

        int take = 0;

        if (s[i] == t[j]) {
            if (check)
                take++;

            take += solve(i + 1, j + 1, n, m, s, t, check);
        }
        else {
            if (!check) {
                take += 1;
                take += solve(i + 1, j + 1, n, m, s, t, true);
            }
        }

        return take;
    }

    int countSubstrings(string s, string t) {
        int n = s.size();
        int m = t.size();

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                ans += solve(i, j, n, m, s, t, false);
            }
        }

        return ans;
    }
};
