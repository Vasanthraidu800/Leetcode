class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> st(dictionary.begin(), dictionary.end());

        stringstream ss(sentence);
        string word, ans;

        while (ss >> word) {
            string root = "";

            for (int i = 1; i <= word.size(); i++) {
                string temp = word.substr(0, i);

                if (st.count(temp)) {
                    root = temp;
                    break;
                }
            }

            if (root == "")
                root = word;

            if (ans != "")
                ans += " ";

            ans += root;
        }

        return ans;
    }
};