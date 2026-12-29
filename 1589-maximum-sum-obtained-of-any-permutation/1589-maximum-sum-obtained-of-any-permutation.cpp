class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n = nums.size();
        const int MOD = 1e9 + 7;

        vector<int> freq(n + 1, 0);

        // Count how many times each index is requested
        for (auto &r : requests) {
            freq[r[0]]++;
            freq[r[1] + 1]--;
        }

        // Calculate frequency using prefix sum
        for (int i = 1; i < n; i++) {
            freq[i] += freq[i - 1];
        }

        // Sort nums and frequencies
        sort(nums.begin(), nums.end());
        sort(freq.begin(), freq.begin() + n);

        // Calculate maximum sum
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            ans = (ans + 1LL * nums[i] * freq[i]) % MOD;
        }

        return ans;
    }
};