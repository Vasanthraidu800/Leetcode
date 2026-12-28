class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        return max(solve(answerKey, k, 'T'), solve(answerKey, k, 'F'));
    }

    int solve(string s, int k, char ch) {
        int left = 0, ans = 0, cnt = 0;

        for (int right = 0; right < s.size(); right++) {
            if (s[right] != ch) {
                cnt++;
            }

            while (cnt > k) {
                if (s[left] != ch) {
                    cnt--;
                }
                left++;
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};