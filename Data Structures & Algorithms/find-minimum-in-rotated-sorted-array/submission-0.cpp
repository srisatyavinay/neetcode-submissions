class Solution {
public:

    bool verify (vector<int> &nums, int lo, int mid, int hi) {
        if (nums[mid] <= nums[nums.size() - 1]) {
            return true;
        }
        else {
            return false;
        }
    }
    int findMin(vector<int> &nums) {

        int lo = 0, hi = nums.size() - 1, mid;

        while (lo < hi) {
            mid = lo + (hi - lo) / 2;

            if (verify(nums, lo, mid, hi)) {hi = mid;}
            else {lo = mid + 1;}
        }
        return nums[lo];
    }
};
