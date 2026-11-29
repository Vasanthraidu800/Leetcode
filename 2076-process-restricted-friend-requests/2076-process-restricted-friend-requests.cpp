class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> par(n), sz(n, 1);
        for(int i = 0; i < n; i++) par[i] = i;

        function<int(int)> find = [&](int x) {
            if(par[x] == x) return x;
            return par[x] = find(par[x]);
        };

        vector<bool> ans;

        for(auto &r : requests) {
            int u = find(r[0]), v = find(r[1]);

            if(u == v) {
                ans.push_back(true);
                continue;
            }

            bool ok = true;

            for(auto &x : restrictions) {
                int a = find(x[0]), b = find(x[1]);

                if((a == u && b == v) || (a == v && b == u)) {
                    ok = false;
                    break;
                }
            }

            if(ok) {
                if(sz[u] < sz[v]) swap(u, v);
                par[v] = u;
                sz[u] += sz[v];
            }

            ans.push_back(ok);
        }

        return ans;
    }
};