class Solution {
public:
    int helper(int n, vector<int>& cost, vector<int>& dp) {
        if (n == 0) {
            return dp[n] = 0;
        }
        if (n == 1) {
            return dp[1] = min(0, helper(0, cost, dp));
        }
        if (dp[n] != -1) {
            return dp[n];
        }

        return dp[n] = min(cost[n - 1] + helper(n - 1, cost, dp), cost[n - 2] + helper(n - 2, cost, dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp (cost.size() + 1, -1);
        return helper (cost.size(), cost, dp);
    }
};
