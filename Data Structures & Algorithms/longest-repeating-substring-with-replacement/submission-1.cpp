class Solution {
public:
    int characterReplacement(string s, int k) {

        int left = 0, i = 0;

        char curr = s[0];
        int best = 0;
        int cnt = 0;

        unordered_map<char, int> mp;

        for(i = 0; i < s.size(); i++) {
            mp[s[i]]++;
            cnt = max(cnt, mp[s[i]]);

            while(i - left + 1 - cnt > k) {
                mp[s[left]]--;
                left++;
            }

            best = max(best, i - left + 1);
        }

        return best;
    }
};
