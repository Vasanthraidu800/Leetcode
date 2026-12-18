class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> p(n + 1, 0), c(n + 1, 0);

        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 0; i < n; i++) {
            long long base = dp[i] + 1LL * k * (c[n] - c[i]);

            for (int j = i + 1; j <= n; j++) {
                long long ans = base + p[j] * (c[j] - c[i]);
                dp[j] = min(dp[j], ans);
            }
        }

        return dp[n];
    }
};