class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;

        vector<vector<int>> up(m, vector<int>(n, 0));
        for (int r = m - 1; r >= 0; --r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 1) {
                    if (r + 1 < m && c - 1 >= 0 && c + 1 < n) {
                        up[r][c] = 1 + min({up[r + 1][c - 1], up[r + 1][c], up[r + 1][c + 1]});
                    } else {
                        up[r][c] = 1;
                    }
                    if (up[r][c] > 1) {
                        ans += up[r][c] - 1;
                    }
                }
            }
        }

        vector<vector<int>> down(m, vector<int>(n, 0));
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 1) {
                    if (r - 1 >= 0 && c - 1 >= 0 && c + 1 < n) {
                        down[r][c] = 1 + min({down[r - 1][c - 1], down[r - 1][c], down[r - 1][c + 1]});
                    } else {
                        down[r][c] = 1;
                    }
                    if (down[r][c] > 1) {
                        ans += down[r][c] - 1;
                    }
                }
            }
        }

        return ans;
    }
};