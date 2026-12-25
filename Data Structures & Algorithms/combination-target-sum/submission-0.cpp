class Solution {
public:
    void combinationHelper(vector<int>& nums, int curr, int target, int sum, vector<int>& temp, set<vector<int>>& ans) {
        if (curr == nums.size()) {
            if (sum == target) {
                ans.insert(temp);
            }
            return;
        }

        combinationHelper(nums, curr + 1, target, sum, temp, ans);
        temp.push_back(nums[curr]);
        if (sum + nums[curr] <= target) {
            combinationHelper(nums, curr, target, sum + nums[curr], temp, ans);
        }
        temp.pop_back();
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        set<vector<int>> ans;

        vector<int> temp;

        int sum = 0;

        combinationHelper(nums, 0, target, sum, temp, ans);

        return vector<vector<int>> (ans.begin(), ans.end());
    }
};
