class Solution {
    vector<int> ii {-1, 0, 1, 0};
    vector<int> jj {0, 1, 0, -1};
public:
    bool helper (vector<vector<char>>& board, string& word, int row, int col, int ind) {
        if (ind == word.size()) {
            return true;
        }
        bool b = false;
        for (int i = 0; i < 4; i++) {
            if (row + ii[i] < board.size() && col + jj[i] < board[0].size() && row + ii[i] >= 0 && col + jj[i] >= 0 && board[row + ii[i]][col + jj[i]] != ' ' && word[ind] == board[row + ii[i]][col + jj[i]]) {
                board[row + ii[i]][col + jj[i]] = ' ';
                b |= helper(board, word, row + ii[i], col + jj[i], ind + 1);
                board[row + ii[i]][col + jj[i]] = word[ind];
            }
            if (b) {
                return b;
            }
        }
        return b;
    }
    bool exist(vector<vector<char>>& board, string word) {
        bool a = false;
        int ind = 0;
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] == word[0]) {
                    if (word.size() > 1) {
                        board[i][j] = ' ';
                        a |= helper(board, word, i, j, 1);
                        board[i][j] = word[ind];
                    }
                    else a |= true;
                }
                if (a) {
                    return true;
                }
            }
        }
        return false;
    }
};
