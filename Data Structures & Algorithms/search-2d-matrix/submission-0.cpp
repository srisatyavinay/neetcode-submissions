class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int lo = 0, hi = matrix.size() * matrix[0].size() - 1;
        int mid;

        while (lo <= hi) {
            mid = lo + (hi - lo) /2;

            if (matrix[mid/matrix[0].size()][mid%matrix[0].size()] > target) {
                hi = mid - 1;
            }
            else if (matrix[mid/matrix[0].size()][mid%matrix[0].size()] < target) {
                
                lo = mid + 1;
            }
            else {
                return true;
            }
        }


        return false;
        
    }
};
