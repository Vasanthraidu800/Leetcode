class Solution {
public:
    vector<vector<int>> ans;
    vector<int> v;

    void dfs(vector<int>& candidates, int target, int i) {
        if (target == 0) {
            ans.push_back(v);
            return;
        }

        for (int j = i; j < candidates.size(); j++) {
            if (j > i && candidates[j] == candidates[j - 1])
                continue;

            if (candidates[j] > target)
                break;

            v.push_back(candidates[j]);
            dfs(candidates, target - candidates[j], j + 1);
            v.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        ans.clear();
        v.clear();

        sort(candidates.begin(), candidates.end());
        dfs(candidates, target, 0);

        return ans;
    }
};