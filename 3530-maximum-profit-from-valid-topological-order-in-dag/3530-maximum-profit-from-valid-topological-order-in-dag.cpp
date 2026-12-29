class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prerequisites(n, 0);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            prerequisites[v] |= (1 << u);
        }

        vector<long long> dp(1 << n, -1);
        dp[0] = 0;

        for (int mask = 0; mask < (1 << n); mask++) {
            if (dp[mask] == -1)
                continue;

            int position = __builtin_popcount((unsigned int)mask) + 1;

            for (int node = 0; node < n; node++) {
                int bit = 1 << node;

                if (mask & bit)
                    continue;

                if ((mask & prerequisites[node]) != prerequisites[node])
                    continue;

                int newMask = mask | bit;
                long long newProfit = dp[mask] + 1LL * position * score[node];

                dp[newMask] = max(dp[newMask], newProfit);
            }
        }

        return dp[(1 << n) - 1];
    }
};