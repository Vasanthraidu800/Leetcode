class Solution {
public:
    double largestSumOfAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<double> dp(n + 1, 0);
        vector<int> sum(n + 1, 0);

        for (int i = 0; i < n; i++) {
            sum[i + 1] = sum[i] + nums[i];
        }

        for (int i = 1; i <= n; i++) {
            dp[i] = (double)sum[i] / i;
        }

        for (int t = 2; t <= k; t++) {
            for (int i = n; i >= t; i--) {
                for (int j = t - 1; j < i; j++) {
                    double avg = (double)(sum[i] - sum[j]) / (i - j);
                    dp[i] = max(dp[i], dp[j] + avg);
                }
            }
        }

        return dp[n];
    }
};