class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;

        vector<int> temp;

        vector<int>& candidates = nums;

        int sum = 0, target = 0;
        sort (candidates.begin(), candidates.end());
        combinationHelper(candidates, 0, temp, ans);

        return ans;
    }

    void combinationHelper(vector<int>& nums, int curr, vector<int>& temp, vector<vector<int>>& ans) {
        if (curr == nums.size()) {
            // if (sum == target) {
                ans.push_back(temp);
            // }
            return;
        }

        temp.push_back(nums[curr]);
        // if (sum + nums[curr] <= target) {
            combinationHelper(nums, curr + 1, temp, ans);
        // }
        temp.pop_back();
        int next = curr + 1;
        while (next < nums.size() && nums[next] == nums[curr]) {next++;}
        combinationHelper(nums, next, temp, ans);
    }
};
