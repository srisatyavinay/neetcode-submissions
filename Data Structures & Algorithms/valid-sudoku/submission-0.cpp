class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        vector<set<int>> cols (9);
        vector<set<int>> rows (9);
        vector<set<int>> grids (9);

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    continue;
                }
                int curr = board[i][j] - '1';

                if(cols[j].find(curr) != cols[j].end() || rows[i].find(curr) != rows[i].end() || grids[(i/3) + 3*(j/3)].find(curr) != grids[(i/3) + 3*(j/3)].end()) {
                    return false;
                }
                cols[j].insert(curr);
                rows[i].insert(curr);
                grids[(i/3) + 3*(j/3)].insert(curr);
            }
        }

        return true;
        
    }
};
