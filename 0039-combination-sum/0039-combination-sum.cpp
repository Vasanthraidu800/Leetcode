class Solution {
public:
    vector<vector<int>> ans;
    vector<int> v;

    void dfs(vector<int>& candidates, int target, int i) {
        if (target == 0) {
            ans.push_back(v);
            return;
        }

        if (target < 0 || i == candidates.size())
            return;

        // Pick the current element (reuse allowed)
        v.push_back(candidates[i]);
        dfs(candidates, target - candidates[i], i);

        // Don't pick the current element
        v.pop_back();
        dfs(candidates, target, i + 1);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        ans.clear();
        v.clear();

        dfs(candidates, target, 0);
        return ans;
    }
};