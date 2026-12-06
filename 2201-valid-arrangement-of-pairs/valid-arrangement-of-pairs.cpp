class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDeg, outDeg;

        for (const auto& p : pairs) {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }

        int start = pairs[0][0];
        for (const auto& [u, deg] : outDeg) {
            if (deg - inDeg[u] == 1) {
                start = u;
                break;
            }
        }

        vector<pair<int, int>> stk;
        vector<vector<int>> path;
        stk.push_back({start, -1});

        while (!stk.empty()) {
            int u = stk.back().first;
            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                stk.push_back({v, u});
            } else {
                int parent = stk.back().second;
                stk.pop_back();
                if (parent != -1) {
                    path.push_back({parent, u});
                }
            }
        }

        reverse(path.begin(), path.end());
        return path;
    }
};