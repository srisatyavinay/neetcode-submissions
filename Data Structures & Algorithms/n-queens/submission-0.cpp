class Solution {
public:
    bool isSafe(vector<vector<string>>& board, int row, int col, int n) {
    // same row, to the left
    for (int j = 0; j < col; j++)
        if (board[row][j] == "Q") return false;

    // upper-left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j] == "Q") return false;

    // lower-left diagonal
    for (int i = row + 1, j = col - 1; i < n && j >= 0; i++, j--)
        if (board[i][j] == "Q") return false;

    return true;
}
    void helper(int ind, vector<vector<string>>& board, int n, vector<vector<vector<string>>>& ans) {
        if (ind == n) {
            ans.push_back(board);
            return;
        }

        for (int i = 0; i < n; i++) {
            if (isSafe(board, i, ind, n)) {
                board[i][ind] = "Q";
                helper(ind + 1, board, n, ans);
                board[i][ind] = ".";
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> board (n, vector<string> (n, "."));
        vector<vector<vector<string>>> ans;
        int ind = 0;

        helper (ind, board, n, ans);

        vector<vector<string>> ans2;
        for (int i = 0; i < ans.size(); i++) {
            vector<string> temp;
            for (int j = 0; j < ans[i].size(); j++) {
                string temp2 = "";
                for (int k = 0; k < ans[i][j].size(); k++) {
                    temp2 += ans[i][j][k];
                }
                temp.push_back(temp2);
            }
            ans2.push_back(temp);
        }


        return ans2;
    }
};
