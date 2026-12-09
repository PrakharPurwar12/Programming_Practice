class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        if (m > n) return false;

        bool canMap[128][128] = {false};
        for (int i = 0; i < 128; ++i) {
            canMap[i][i] = true;
        }
        for (const auto& mp : mappings) {
            canMap[static_cast<unsigned char>(mp[0])][static_cast<unsigned char>(mp[1])] = true;
        }

        for (int i = 0; i <= n - m; ++i) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                unsigned char oldCh = static_cast<unsigned char>(sub[j]);
                unsigned char targetCh = static_cast<unsigned char>(s[i + j]);
                if (!canMap[oldCh][targetCh]) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }

        return false;
    }
};