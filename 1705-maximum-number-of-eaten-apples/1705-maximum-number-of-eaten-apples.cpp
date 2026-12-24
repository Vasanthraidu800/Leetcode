class Solution {
public:
    int eatenApples(vector<int>& apples, vector<int>& days) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        int n = apples.size();
        int ans = 0;
        int i = 0;

        while (i < n || !pq.empty()) {

            if (i < n && apples[i] > 0) {
                pq.push({i + days[i], apples[i]});
            }
            while (!pq.empty() && pq.top().first <= i) {
                pq.pop();
            }
            if (!pq.empty()) {
                auto p = pq.top();
                pq.pop();

                ans++;
                p.second--;

                if (p.second > 0) {
                    pq.push(p);
                }
            }

            i++;
        }

        return ans;
    }
};