class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int> pos[26];

        for (int i = 0; i < t.size(); i++) {
            pos[t[i] - 'a'].push_back(i);
        }

        long long ans = 0;
        vector<int> used(26, 0);

        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';
            ans += abs(i - pos[c][used[c]]);
            used[c]++;
        }

        return ans;
    }
};