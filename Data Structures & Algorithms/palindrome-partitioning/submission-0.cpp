class Solution {
public:
    bool isPalindrome(const string& s) {
        int l = 0, r = s.size() - 1;

        while (l < r) {
            if (s[l++] != s[r--]) return false;
        }
        return true;
    }
    void helper(string& s, vector<string>& temp, int ind, vector<vector<string>>& ans) {
        if (ind == s.size()) {
            if (temp.size() > 0 && isPalindrome(temp[temp.size() - 1])) {
                ans.push_back(temp);
            }
            return;
        }

        if ((temp.size() > 0 && isPalindrome(temp[temp.size() - 1])) || temp.size() == 0) {
            temp.push_back(string {s[ind]});
            helper(s, temp, ind + 1, ans);
            temp.pop_back();
        }

        if (temp.size() > 0) {
            temp[temp.size() - 1] += string {s[ind]};
            helper(s, temp, ind + 1, ans);
            temp[temp.size() - 1].pop_back();
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> temp {};
        helper(s, temp, 0, ans);
        return ans;
    }
};
