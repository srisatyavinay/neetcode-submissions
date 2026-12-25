class Solution {
public:
    void subsetsHelper (vector<int>& nums, int idx, vector<vector<int>>& ans, vector<int> temp) {
        
        ans.push_back(temp);

        for (int i = idx; i < nums.size(); i++) {
            temp.push_back(nums[i]);
            subsetsHelper(nums, i + 1, ans, temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;

        vector<int> temp;

        subsetsHelper(nums, 0, ans, temp);

        return ans;
        
    }
};
