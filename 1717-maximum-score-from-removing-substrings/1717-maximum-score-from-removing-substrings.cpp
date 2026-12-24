class Solution {
public:
    int maximumGain(string s, int x, int y) {
        int ans = 0;
        string first, second;

        if (x > y) {
            first = "ab";
            second = "ba";
        } else {
            first = "ba";
            second = "ab";
            swap(x, y);
        }

        string temp = "";
        for (char c : s) {
            if (c == first[1] && !temp.empty() && temp.back() == first[0]) {
                temp.pop_back();
                ans += x;
            } else {
                temp += c;
            }
        }

        string res = "";
        for (char c : temp) {
            if (c == second[1] && !res.empty() && res.back() == second[0]) {
                res.pop_back();
                ans += y;
            } else {
                res += c;
            }
        }

        return ans;
    }
};