class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int a[101] = {0};
        vector<int> ans;

        for (int x : bulbs) {
            a[x] = !a[x];
        }

        for (int i = 1; i <= 100; i++) {
            if (a[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};