class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int i = 0;
        for (const string& w : words) {
            int m = w.size();
            if (i + m > n || s.compare(i, m, w) != 0) {
                return false;
            }
            i += m;
            if (i == n) {
                return true;
            }
        }
        return false;
    }
};