class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        set<multiset<int>> st;

        for (int i = 0; i < nums.size(); i++) {
            unordered_set<int> mp;

            for (int j = i + 1; j < nums.size(); j++) {
                if (mp.find(0 - nums[i] - nums[j]) != mp.end()) {
                    st.insert({nums[i], nums[j], 0 - nums[i] - nums[j]});
                }
                mp.insert(nums[j]);
            }
        }
        vector<vector<int>> ans;

        for (auto &i: st) {
            ans.push_back(vector<int> (i.begin(), i.end()));
        }

        return ans;
        
    }
};
