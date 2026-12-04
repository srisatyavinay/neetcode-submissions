class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.size() != t.size()) {
            return false;
        }

        vector<int> ch (26, 0);

        for(int i = 0; i < s.size(); i++) {
            ch[s[i] - 'a']++;
            ch[t[i] - 'a']--;
        }
        
        for (int j = 0; j < 26; j++) {
            if (ch[j] != 0) return false;
        }

        return true;
    }
};
