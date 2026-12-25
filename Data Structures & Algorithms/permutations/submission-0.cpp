class Solution {
public:
    void permuteHelper(vector<int>& nums, unordered_set<int>& st, vector<int>& temp, vector<vector<int>>& ans) {
        if (st.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (st.find(nums[i]) == st.end()) {
                st.insert(nums[i]);
                temp.push_back(nums[i]);
                permuteHelper(nums, st, temp, ans);
                temp.pop_back();
                st.erase(nums[i]);
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        unordered_set<int> st;
        permuteHelper(nums, st, temp, ans);
        return ans;
    }
};
