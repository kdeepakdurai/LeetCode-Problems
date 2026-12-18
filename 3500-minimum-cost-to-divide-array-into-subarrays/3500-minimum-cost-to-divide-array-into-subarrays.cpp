class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), C(n + 1, 0), dp(n + 1, 0), M(n + 1, 0), B(n + 1, 0);
        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }
        vector<int> q(n + 1);
        int head = 0, tail = 0;
        q[tail++] = 0;
        for (int r = 1; r <= n; r++) {
            long long x = P[r];
            while (tail - head >= 2 &&
                   M[q[head + 1]] * x + B[q[head + 1]] <= M[q[head]] * x + B[q[head]]) {
                head++;
            }
            long long best = M[q[head]] * x + B[q[head]];
            dp[r] = x * C[r] + (long long)k * C[n] + best;
            M[r] = -C[r];
            B[r] = dp[r] - (long long)k * C[r];
            while (tail - head >= 2) {
                int l1 = q[tail - 2], l2 = q[tail - 1];
                if ((B[r] - B[l1]) * (M[l1] - M[l2]) <= (B[l2] - B[l1]) * (M[l1] - M[r])) {
                    tail--;
                } else {
                    break;
                }
            }
            q[tail++] = r;
        }
        return dp[n];
    }
};