
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto p : pairs) {
            int a = find(p[0]);
            int b = find(p[1]);

            if (a != b)
                parent[a] = b;
        }

        vector<vector<int>> groups(n);

        for (int i = 0; i < n; i++)
            groups[find(i)].push_back(i);

        for (auto &v : groups) {
            string temp = "";

            for (int i : v)
                temp += s[i];

            sort(temp.begin(), temp.end());

            sort(v.begin(), v.end());

            for (int i = 0; i < v.size(); i++)
                s[v[i]] = temp[i];
        }

        return s;
    }
};
