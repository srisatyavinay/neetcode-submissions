class Solution {
public:
    map<char, vector<char>> mp = {
        {'2', {'a', 'b', 'c'}},
        {'3', {'d', 'e', 'f'}},
        {'4', {'g', 'h', 'i'}},
        {'5', {'j', 'k', 'l'}},
        {'6', {'m', 'n', 'o'}},
        {'7', {'p', 'q', 'r', 's'}},
        {'8', {'t', 'u', 'v'}},
        {'9', {'w', 'x', 'y', 'z'}}
    };
    void helper(string& digits, int ind, string& temp, vector<string>& answer) {
        if (ind == digits.size()) {
            answer.push_back(temp);
            return;
        }
        // for (int i = ind; i < digits.size(); i++) {
            for (auto& j: mp[digits[ind]]) {
                temp.push_back(j);
                helper(digits, ind + 1, temp, answer);
                temp.pop_back();
            }
        // }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> answer;
        if (digits.size() == 0) {return answer;}
        string temp = "";

        helper(digits, 0, temp, answer);

        return answer;
        
    }
};
