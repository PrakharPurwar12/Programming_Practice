class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        long long res = 0;
        long long cur = 0;
        int n = s.size();
        for (int i = 0; i < n; ++i) {
            int c = s[i] - 'a';
            cur += i - last[c];
            last[c] = i;
            res += cur;
        }
        return res;
    }
};