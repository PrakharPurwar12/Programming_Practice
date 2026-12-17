class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> left(n, 1), right(n, 1);

        for (int i = 1; i < n; ++i) {
            if (i == 1 || nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            } else {
                left[i] = 2;
            }
        }

        for (int i = n - 2; i >= 0; --i) {
            if (i == n - 2 || nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            } else {
                right[i] = 2;
            }
        }

        int ans = 2;
        for (int i = 0; i < n; ++i) {
            ans = max(ans, left[i]);
            ans = max(ans, right[i]);
            if (i > 0) ans = max(ans, left[i - 1] + 1);
            if (i + 1 < n) ans = max(ans, right[i + 1] + 1);
            if (i > 0 && i + 1 < n) {
                long long diff = 1LL * nums[i + 1] - nums[i - 1];
                if (diff % 2 == 0) {
                    long long d = diff / 2;
                    int l_len = 1;
                    if (i - 1 > 0 && 1LL * nums[i - 1] - nums[i - 2] == d) {
                        l_len = left[i - 1];
                    }
                    int r_len = 1;
                    if (i + 1 < n - 1 && 1LL * nums[i + 2] - nums[i + 1] == d) {
                        r_len = right[i + 1];
                    }
                    ans = max(ans, l_len + r_len + 1);
                }
            }
        }

        return min(ans, n);
    }
};