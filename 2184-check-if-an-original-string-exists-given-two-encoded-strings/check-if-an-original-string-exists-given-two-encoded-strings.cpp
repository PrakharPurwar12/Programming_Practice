class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        vector<vector<vector<int>>> memo(n + 1, vector<vector<int>>(m + 1, vector<int>(2001, -1)));
        const int OFFSET = 1000;

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n && j == m) return diff == 0;

            int& res = memo[i][j][diff + OFFSET];
            if (res != -1) return res;

            if (i < n && isdigit(s1[i])) {
                int num = 0;
                for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); ++k) {
                    num = num * 10 + (s1[k] - '0');
                    if (self(self, k + 1, j, diff + num)) return res = 1;
                }
                return res = 0;
            }

            if (j < m && isdigit(s2[j])) {
                int num = 0;
                for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); ++k) {
                    num = num * 10 + (s2[k] - '0');
                    if (self(self, i, k + 1, diff - num)) return res = 1;
                }
                return res = 0;
            }

            if (diff > 0) {
                if (j < m && self(self, i, j + 1, diff - 1)) return res = 1;
                return res = 0;
            }

            if (diff < 0) {
                if (i < n && self(self, i + 1, j, diff + 1)) return res = 1;
                return res = 0;
            }

            if (i < n && j < m && s1[i] == s2[j]) {
                if (self(self, i + 1, j + 1, 0)) return res = 1;
            }

            return res = 0;
        };

        return dfs(dfs, 0, 0, 0);
    }
};