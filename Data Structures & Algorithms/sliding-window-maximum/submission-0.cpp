class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        multiset<int> st;
        vector<int> ans;

        for (int i = 0; i < k && i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        ans.push_back(*st.rbegin());

        for (int i = k; i < nums.size(); i++) {
            st.insert(nums[i]);
            st.erase(st.lower_bound(nums[i - k]));

            ans.push_back(*st.rbegin());
        }

        return ans;
    }
};
