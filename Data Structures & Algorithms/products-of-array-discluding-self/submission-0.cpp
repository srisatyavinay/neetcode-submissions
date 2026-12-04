class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> zeropos;

        for(int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                zeropos.push_back(i);
            }
        }

        if (zeropos.size() > 1) {
            return vector<int> (nums.size(), 0);
        }
        if (zeropos.size() == 1) {
            vector<int> tmp(nums.size(), 0);
            int prdt = 1;

            for (auto &i: nums) {
                if(i != 0) {
                    prdt *= i;
                }
            }

            tmp[zeropos[0]] = prdt;

            return tmp;
        }

        int leftprdt = 1, rightprdt = 1;
        vector<int> left (nums.size(), 1), right (nums.size(), 1);

        for (int i = 1; i < nums.size(); i++) {
            leftprdt *= nums[i - 1];
            left[i] = leftprdt;
            
        }
        for (int i = 1; i < nums.size(); i++) {
            rightprdt *= nums[nums.size() - i];
            right[nums.size() - i - 1] = rightprdt;
        }

        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            ans.push_back(left[i]*right[i]);
        }

        return ans;
    }
};
