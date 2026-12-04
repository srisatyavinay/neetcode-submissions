class Solution {
public:
    int maxArea(vector<int>& heights) {

        int i = 0;
        int j = heights.size() - 1;

        int best = INT_MIN;

        while (i < j) {
            best = max(best, min(heights[i], heights[j])* (j - i));
            if (heights[i] < heights[j]) {
                i++;
            }
            else {
                j--;
            }
        }

        return best;
        
    }
};
