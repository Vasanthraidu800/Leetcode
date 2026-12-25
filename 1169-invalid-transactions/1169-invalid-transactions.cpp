class Solution {
public:
    vector<string> invalidTransactions(vector<string>& transactions) {
        int n = transactions.size();
        vector<string> ans;
        vector<string> name(n), city(n);
        vector<int> time(n), amount(n);
        vector<bool> invalid(n, false);

        for (int i = 0; i < n; i++) {
            stringstream ss(transactions[i]);
            string t;

            getline(ss, name[i], ',');
            getline(ss, t, ',');
            time[i] = stoi(t);

            getline(ss, t, ',');
            amount[i] = stoi(t);

            getline(ss, city[i], ',');
        }

        for (int i = 0; i < n; i++) {
            if (amount[i] > 1000)
                invalid[i] = true;

            for (int j = 0; j < n; j++) {
                if (i != j && name[i] == name[j] &&
                    city[i] != city[j] &&
                    abs(time[i] - time[j]) <= 60) {
                    invalid[i] = true;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (invalid[i])
                ans.push_back(transactions[i]);
        }

        return ans;
    }
};
