class Solution {
public:
    vector<vector<string>> ans;
    vector<string> v;

    bool isPal(string s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r])
                return false;
            l++;
            r--;
        }
        return true;
    }

    void dfs(string s, int i) {
        if (i == s.size()) {
            ans.push_back(v);
            return;
        }

        for (int j = i; j < s.size(); j++) {
            if (isPal(s, i, j)) {
                v.push_back(s.substr(i, j - i + 1));
                dfs(s, j + 1);
                v.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        ans.clear();
        v.clear();

        dfs(s, 0);
        return ans;
    }
};