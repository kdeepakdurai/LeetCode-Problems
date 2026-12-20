class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        vector<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.back()] < nums[i])) {
                int j = st.back();
                st.pop_back();

                int left = j - (st.empty() ? -1 : st.back());
                int right = i - j;

                ans += 1LL * nums[j] * left * right;
            }

            st.push_back(i);
        }

        st.clear();

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.back()] > nums[i])) {
                int j = st.back();
                st.pop_back();

                int left = j - (st.empty() ? -1 : st.back());
                int right = i - j;

                ans -= 1LL * nums[j] * left * right;
            }

            st.push_back(i);
        }

        return ans;
    }
};