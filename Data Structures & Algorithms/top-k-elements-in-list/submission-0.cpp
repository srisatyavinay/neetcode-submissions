class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for(auto &i: nums) {
            mp[i]++;
        }

        map<int, vector<int>> ans;

        for (auto &j: mp) {
            ans[j.second].push_back(j.first);
        }

        int size = 0;

        vector<int> result;

        for (auto &k: ans) {
            for (int i = 0; i < k.second.size(); i++) {
                result.push_back(k.second[i]);
            }
        }

        return vector<int> (result.end() - k, result.end());
    }
};
