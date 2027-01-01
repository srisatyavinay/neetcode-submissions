class Solution {
public:
    int helper(const vector<int>& nums, vector<int>& dp, int n) {
        if (n < 0) {return 0;}
        if (dp[n] != -1) {
            return dp[n];
        }
        return dp[n] = max(helper(nums, dp, n - 2) + nums[n], helper(nums, dp, n - 1));
    }
    int rob(vector<int>& nums) {
        if (nums.size() == 0) {return 0;}
        if (nums.size() == 1) {return nums[0];}
        vector<int> dp (nums.size(), -1);
        vector<int> dp2 (nums.size(), -1);
        return max(helper(vector<int> (nums.begin() + 1, nums.end()), dp, nums.size() - 2), helper(vector<int> (nums.begin(), nums.end() - 1), dp2, nums.size() - 2));
    }
};
