class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> mp;

        for (int x : arr) {
            mp[x]++;
        }

        vector<int> v;

        for (auto x : mp) {
            v.push_back(x.second);
        }

        sort(v.begin(), v.end());

        int ans = v.size();

        for (int x : v) {
            if (k >= x) {
                k -= x;
                ans--;
            } else {
                break;
            }
        }

        return ans;
    }
};