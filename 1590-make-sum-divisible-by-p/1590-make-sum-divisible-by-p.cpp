class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        long long sum = 0;

        for (int x : nums) {
            sum = (sum + x) % p;
        }

        int rem = sum;

        if (rem == 0) return 0;

        unordered_map<int, int> mp;
        mp[0] = -1;

        int ans = nums.size();
        long long curr = 0;

        for (int i = 0; i < nums.size(); i++) {
            curr = (curr + nums[i]) % p;

            int need = (curr - rem + p) % p;

            if (mp.count(need)) {
                ans = min(ans, i - mp[need]);
            }

            mp[curr] = i;
        }

        if (ans == nums.size()) return -1;

        return ans;
    }
};