class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for(int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        int best = 0;

        for (auto &i: st) {
            if (st.find(i + 1) != st.end()) {
                continue;
            }
            else {
                int temp = i, cnt = 0;
                while(st.find(temp) != st.end()) {
                    cnt++;
                    temp--;
                }
                best = max(best, cnt);
            }
        }

        return best;
    }
};
