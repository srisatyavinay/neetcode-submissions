class Solution {
public:

    bool verify (vector<int> &nums, int lo, int mid, int hi, int t) {
        if (nums[lo] <= nums[mid]) {
            if (nums[lo] <= t && t <= nums[mid]) {
                return true;
            }
            else {
                return false;
            }
        }
        else {
            if (nums[mid] < t && t <= nums[hi]) {
                return false;
            }
            else {
                return true;
            }
        }
    }
    int search(vector<int>& nums, int target) {

        int lo = 0, hi = nums.size() - 1, mid;

        while (lo < hi) {
            mid = lo + (hi - lo) / 2;

            if (verify(nums, lo, mid, hi, target)) {hi = mid;}
            else {lo = mid + 1;}
        }
        return (nums[lo] == target) ? lo: -1;
    }
};
