class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if (s2.size() < s1.size()) {
            return false;
        }

        vector<int> s1char (26, 0);
        vector<int> window (26, 0);

        for (int i = 0; i < s1.size(); i++) {
            s1char[s1[i] - 'a']++;
        }

        for (int i = 0; i < s1.size(); i++) {
            window[s2[i] - 'a']++;
        }

        if (window == s1char) { return true;}

        for(int j = s1.size(); j < s2.size(); j++) {
            window[s2[j] - 'a']++;
            window[s2[j - s1.size()] -'a']--;

            if (window == s1char) return true;
        }

        return false;
        
    }
};
