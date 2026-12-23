class Solution {
public:
    long long appealSum(string s) {
        array<int, 26> last;
        last.fill(-1);

        long long ans = 0;
        for (int n = s.size(), i = 0; i < n; ++i) {
            long long starts = i - exchange(last[s[i] - 'a'], i);  // read the old position, store the new one
            long long ends = n - i;
            ans += starts * ends;
        }

        return ans;
    }
};