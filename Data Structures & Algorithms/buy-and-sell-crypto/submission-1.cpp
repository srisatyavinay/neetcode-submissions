class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> suffixMax (prices.size(), 0);
        int right = INT_MIN;

        for (int i = 1; i < prices.size(); i++) {
            right = max(right, prices[prices.size() - i]);
            suffixMax[prices.size() - i - 1] = right;
        }

        int ans = 0;

        for (int i = 0; i < prices.size(); i++) {
            ans = max(ans, suffixMax[i] - prices[i]);
        }

        return ans;
        
    }
};
