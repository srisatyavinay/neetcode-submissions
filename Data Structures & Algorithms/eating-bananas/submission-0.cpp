class Solution {
public:
    bool verify(vector<int>& piles, int k, int h) {
        long long result = 0;

        for (auto &i: piles) {
            result += (i + k - 1)/k;
        }

        return result <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;
        int best = INT_MIN;
        for (auto &i: piles) {
            best = max(best, i);
        }
        int hi = best;
        int mid;

        while (lo < hi) {
            mid = lo + (hi - lo) /2;

            if (verify(piles, mid, h)) {
                hi = mid;
            }
            else {
                lo = mid + 1;
            }
        }

        return lo;
    }
};
