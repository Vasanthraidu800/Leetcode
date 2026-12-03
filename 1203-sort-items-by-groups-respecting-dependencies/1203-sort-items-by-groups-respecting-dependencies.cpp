class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> g(m), adj(n);
        vector<int> gd(m, 0), id(n, 0);

        // Build group and item graphs
        for (int i = 0; i < n; i++) {
            for (int j : beforeItems[i]) {

                if (group[i] == group[j]) {
                    adj[j].push_back(i);
                    id[i]++;
                }
                else {
                    g[group[j]].push_back(group[i]);
                    gd[group[i]]++;
                }
            }
        }


        auto topo = [](vector<vector<int>>& a, vector<int> d,
                       int sz) {
            vector<int> q, res;

            for (int i = 0; i < sz; i++)
                if (d[i] == 0)
                    q.push_back(i);

            for (int i = 0; i < q.size(); i++) {
                int u = q[i];
                res.push_back(u);

                for (int v : a[u]) {
                    if (--d[v] == 0)
                        q.push_back(v);
                }
            }

            return res;
        };

        vector<int> gs = topo(g, gd, m);
        vector<int> is = topo(adj, id, n);

        if (gs.size() != m || is.size() != n)
            return {};

        vector<vector<int>> mp(m);

        for (int x : is)
            mp[group[x]].push_back(x);

        vector<int> ans;

        for (int x : gs) {
            for (int y : mp[x])
                ans.push_back(y);
        }

        return ans;
    }
};
