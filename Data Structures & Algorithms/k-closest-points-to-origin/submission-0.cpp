class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto cmp = [](vector<int> a, vector<int> b){
            if (pow(a[0], 2) + pow(a[1], 2) > pow(b[0], 2) + pow(b[1], 2)) {
                return true;
            }
            else {
                return false;
            }
        };
        priority_queue<vector<int>, vector<vector<int>>, decltype(cmp)> pq;

        for (int i = 0; i < points.size(); i++) {
            pq.push(points[i]);
        }

        vector<vector<int>> ans;

        for (int i = 0; i < k && pq.size() > 0; i++) {
            ans.push_back(pq.top());
            pq.pop();
        }

        return ans;
    }
};
