class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0, i = 0;

        vector<int> lastSeen (128, -1);

        int best = 0;

        for (i = 0; i < s.size(); i++) {
            if (lastSeen[s[i]] != -1 && lastSeen[s[i]] >= left) {
                left = lastSeen[s[i]] + 1;
            }
            best = max(best, i - left + 1);
            lastSeen[s[i]] = i;
        }

        return best;
    }
};
