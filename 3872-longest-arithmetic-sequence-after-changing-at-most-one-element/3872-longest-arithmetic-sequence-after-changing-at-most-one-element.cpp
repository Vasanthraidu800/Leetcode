
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<long long> d(n - 1);

        for (int i = 0; i < n - 1; i++)
            d[i] = (long long)nums[i + 1] - nums[i];

        vector<int> left(n - 1, 1), right(n - 1, 1);

        for (int i = 1; i < n - 1; i++) {
            if (d[i] == d[i - 1])
                left[i] = left[i - 1] + 1;
        }

        for (int i = n - 3; i >= 0; i--) {
            if (d[i] == d[i + 1])
                right[i] = right[i + 1] + 1;
        }

        int ans = 2;

        // Replace an endpoint
        for (int i = 0; i < n - 1; i++) {
            ans = max(ans, left[i] + 2);
            ans = max(ans, right[i] + 2);
        }

        // Replace an internal element
        for (int i = 1; i < n - 1; i++) {
            long long sum = (long long)nums[i - 1] + nums[i + 1];

            if (sum % 2 != 0)
                continue;

            long long diff = ((long long)nums[i + 1] - nums[i - 1]) / 2;

            int l = 0, r = 0;

            if (i >= 2 && d[i - 2] == diff)
                l = left[i - 2];

            if (i + 1 < n - 1 && d[i + 1] == diff)
                r = right[i + 1];

            ans = max(ans, l + r + 3);
        }

        return min(ans, n);
    }
};
