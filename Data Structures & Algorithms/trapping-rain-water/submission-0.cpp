class Solution {
public:
    int trap(vector<int>& height) {

        vector<int> prefixMax (height.size(), 0);
        vector<int> suffixMax (height.size(), 0);

        int right = INT_MIN, left = INT_MIN;

        for (int i = 1; i < height.size(); i++) {
            left = max(left, height[i - 1]);
            prefixMax[i] = left;
        }

        for (int i = 1; i < height.size(); i++) {
            right = max(right, height[height.size() - i]);
            suffixMax[height.size() - i - 1] = right;
        }

        int ans = 0;

        for (int i = 1; i < height.size() - 1; i++) {
            ans += max((min(prefixMax[i], suffixMax[i]) - height[i]), 0);
        }

        return ans;
        
    }
};
