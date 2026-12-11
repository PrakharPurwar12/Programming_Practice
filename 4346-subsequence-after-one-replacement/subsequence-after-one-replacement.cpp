class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) return false;

        int a = 0;
        int b = 0;
        for (char ch : t) {
            if (b < n && s[b] == ch) {
                ++b;
            }
            if (a < n) {
                b = max(b, a + 1);
            }
            if (b == n) return true;
            if (a < n && s[a] == ch) {
                ++a;
            }
        }
        return false;
    }
};