
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0; i < n; i++)
            sum += nums[i];
        long long add = 0;
        long long d = LLONG_MAX;
        int final_index = 0;
        for(int i = 0; i < n; i++) {
            add += nums[i];
            long long diff = sum - add;
            long long left = add / (i + 1);
            long long right = 0;
            if(i != n - 1)
                right = diff / (n - i - 1);

            long long res = abs(left - right);

            if(res < d) {
                d = res;
                final_index = i;
            }
        }
        return final_index;
    }
};
