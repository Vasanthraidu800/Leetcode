
class Solution {
public:
    int dp[41][41][2001];

    bool solve(string &s1, string &s2, int i, int j, int diff) {
        if (i == s1.size() && j == s2.size())
            return diff == 0;

        if (dp[i][j][diff + 1000] != -1)
            return dp[i][j][diff + 1000];

        bool ans = false;

        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;
            while (i < s1.size() && isdigit(s1[i])) {
                num = num * 10 + (s1[i] - '0');
                ans |= solve(s1, s2, i + 1, j, diff + num);
                if (i + 1 < s1.size() && isdigit(s1[i + 1]))
                    ans |= solve(s1, s2, i + 2, j, diff + num * 10 + (s1[i + 1] - '0'));
                if (i + 2 < s1.size() && isdigit(s1[i + 1]) && isdigit(s1[i + 2]))
                    ans |= solve(s1, s2, i + 3, j, diff + num * 100 + (s1[i + 1] - '0') * 10 + (s1[i + 2] - '0'));
                break;
            }
        }
        else if (i < s1.size() && diff < 0) {
            ans |= solve(s1, s2, i + 1, j, diff + 1);
        }

        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;
            while (j < s2.size() && isdigit(s2[j])) {
                num = num * 10 + (s2[j] - '0');
                ans |= solve(s1, s2, i, j + 1, diff - num);
                if (j + 1 < s2.size() && isdigit(s2[j + 1]))
                    ans |= solve(s1, s2, i, j + 2, diff - num * 10 - (s2[j + 1] - '0'));
                if (j + 2 < s2.size() && isdigit(s2[j + 1]) && isdigit(s2[j + 2]))
                    ans |= solve(s1, s2, i, j + 3, diff - num * 100 - (s2[j + 1] - '0') * 10 - (s2[j + 2] - '0'));
                break;
            }
        }
        else if (j < s2.size() && diff > 0) {
            ans |= solve(s1, s2, i, j + 1, diff - 1);
        }

        if (i < s1.size() && j < s2.size() &&
            !isdigit(s1[i]) && !isdigit(s2[j]) &&
            s1[i] == s2[j] && diff == 0) {
            ans |= solve(s1, s2, i + 1, j + 1, 0);
        }

        return dp[i][j][diff + 1000] = ans;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return solve(s1, s2, 0, 0, 0);
    }
};
