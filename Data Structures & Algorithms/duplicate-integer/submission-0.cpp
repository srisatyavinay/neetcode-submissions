class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> vist;

        for(auto &i: nums) {
            if (vist.find(i) != vist.end()) {
                return true;
            }
            vist.insert(i);
        }
        return false;
    }
};