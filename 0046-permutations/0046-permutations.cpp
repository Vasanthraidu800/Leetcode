class Solution {
public:
    vector<vector<int>> ans;
    vector<int> v;
    vector<int> used;

    void dfs(vector<int>& nums) {
        if (v.size() == nums.size()) {
            ans.push_back(v);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (used[i] == 0) {
                used[i] = 1;
                v.push_back(nums[i]);

                dfs(nums);

                v.pop_back();
                used[i] = 0;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        ans.clear();
        v.clear();
        used.assign(nums.size(), 0);

        dfs(nums);
        return ans;
    }
};