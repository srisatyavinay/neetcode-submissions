class Solution {
public:
    void helper(int n, int left, int right, vector<string>& ans, string& temp) {
        if (left == n && right == n) {
            ans.push_back(temp);
            return;
        }
        if (left > right) {
            if (left + 1 <= n) {
                temp.push_back('(');
                helper (n, left + 1, right, ans, temp);
                temp.pop_back();
            }
            temp.push_back(')');
            helper (n, left, right + 1, ans, temp);
            temp.pop_back();
        }
        else if (left == right) {
            if (left + 1 <= n) {
                temp.push_back('(');
                helper (n, left + 1, right, ans, temp);
                temp.pop_back();
            }
        }

    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp = "";
        helper(n, 0, 0, ans, temp);
        return ans;
    }
};
