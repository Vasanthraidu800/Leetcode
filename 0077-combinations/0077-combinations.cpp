class Solution {
public:
    vector<vector<int>> ans;
    vector<int> v;

    void dfs(int start, int n, int k) {
        if (v.size() == k) {
            ans.push_back(v);
            return;
        }

        for (int i = start; i <= n; i++) {
            v.push_back(i);
            dfs(i + 1, n, k);
            v.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {
        ans.clear();
        v.clear();
        dfs(1, n, k);
        return ans;
    }
};