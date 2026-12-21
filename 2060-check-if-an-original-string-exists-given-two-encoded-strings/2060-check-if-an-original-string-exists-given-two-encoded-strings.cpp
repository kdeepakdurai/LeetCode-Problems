class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        bool seen[41][41][2001] = {};

        function<bool(int, int, int)> dfs = [&](int i, int j, int d) {
            if (i == n && j == m)
                return d == 0;

            if (seen[i][j][d + 1000])
                return false;

            seen[i][j][d + 1000] = true;

            if (d <= 0 && i < n && isdigit(s1[i])) {
                int v = 0;

                for (int k = i; k < n && isdigit(s1[k]); k++) {
                    v = v * 10 + s1[k] - '0';

                    if (dfs(k + 1, j, d + v))
                        return true;
                }

                return false;
            }

            if (d >= 0 && j < m && isdigit(s2[j])) {
                int v = 0;

                for (int k = j; k < m && isdigit(s2[k]); k++) {
                    v = v * 10 + s2[k] - '0';

                    if (dfs(i, k + 1, d - v))
                        return true;
                }

                return false;
            }

            if (d > 0)
                return j < m && dfs(i, j + 1, d - 1);

            if (d < 0)
                return i < n && dfs(i + 1, j, d + 1);

            return i < n && j < m &&
                   s1[i] == s2[j] && dfs(i + 1, j + 1, 0);
        };

        return dfs(0, 0, 0);
    }
};