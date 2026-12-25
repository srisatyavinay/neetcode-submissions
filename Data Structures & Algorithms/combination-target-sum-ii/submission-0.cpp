class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;

        vector<int> temp;

        int sum = 0;
        sort (candidates.begin(), candidates.end());
        combinationHelper(candidates, 0, target, sum, temp, ans);

        return vector<vector<int>> (ans.begin(), ans.end());
    }
    void combinationHelper(vector<int>& nums, int curr, int target, int sum, vector<int>& temp, vector<vector<int>>& ans) {
        if (curr == nums.size()) {
            if (sum == target) {
                ans.push_back(temp);
            }
            return;
        }

        temp.push_back(nums[curr]);
        if (sum + nums[curr] <= target) {
            combinationHelper(nums, curr + 1, target, sum + nums[curr], temp, ans);
        }
        temp.pop_back();
        int next = curr + 1;
        while (next < nums.size() && nums[next] == nums[curr]) {next++;}
        combinationHelper(nums, next, target, sum, temp, ans);
    }
};
