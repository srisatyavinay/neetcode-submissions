class Solution {
public:
    int helper(vector<int>& nums, vector<int>& dp, int n) {
        if (n < 0) {return 0;}
        if (dp[n] != -1) {
            return dp[n];
        }
        return dp[n] = max(helper(nums, dp, n - 2) + nums[n], helper(nums, dp, n - 1));
    }
    int rob(vector<int>& nums) {
        vector<int> dp (nums.size(), -1);
        return helper(nums, dp, nums.size() - 1);
    }
};
