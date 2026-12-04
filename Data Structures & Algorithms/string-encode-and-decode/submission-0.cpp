class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";

        for (int i = 0; i < strs.size(); i++) {
            ans += to_string(strs[i].size());
            ans += "#";
            ans += strs[i];
        }

        return ans;

    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> ans;

        while (i < s.size()) {
            int save = i;
            string temp = "";
            while(s[i] != '#') {
                temp += s[i];
                i++;
            }
            int tleap = temp.size();

            int leap = stoi(temp);

            ans.push_back(s.substr(save + tleap + 1, leap));

            i += leap + 1;
        }

        return ans;
    }
};
