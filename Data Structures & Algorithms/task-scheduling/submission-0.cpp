class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26);

        for (auto &i: tasks) {
            count[i - 'A']++;
        }

        priority_queue<int> pq;
        queue<pair<int, int>> q;

        for (auto &i: count) {
            if (i) pq.push(i);
        }

        int time = 0;

        while(!pq.empty() || !q.empty() ) {
            if (pq.empty()) {
                time = q.front().second;
            }
            else {
                int cnt = pq.top() - 1;
                pq.pop();
                if (cnt > 0) {
                    q.push({cnt, time + n + 1});
                }
                time++;
            }
            if (q.size() && time >= q.front().second) {
                pq.push(q.front().first);
                q.pop();
            }
        }

        return time;
    }
};
