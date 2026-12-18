class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNum(n + 1, 0), prefCost(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        const long long INF = (long long)4e18;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; --i) {
            long long best = INF;
            for (int j = i; j < n; ++j) {
                long long cur = (prefNum[j + 1] + k) * (prefCost[j + 1] - prefCost[i])
                              + k * (prefCost[n] - prefCost[j + 1])
                              + dp[j + 1];
                if (cur < best) best = cur;
            }
            dp[i] = best;
        }

        return dp[0];
    }
};