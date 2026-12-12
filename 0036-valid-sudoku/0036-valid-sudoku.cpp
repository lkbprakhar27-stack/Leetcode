class Solution {
public:
    bool isSafe(vector<vector<char>>& board, int row, int col, char digit) {
        for (int j = 0; j < 9; j++)
            if (board[row][j] == digit) return false;
        for (int i = 0; i < 9; i++)
            if (board[i][col] == digit) return false;
        int startrow = (row / 3) * 3;
        int startcol = (col / 3) * 3;
        for (int i = startrow; i <= startrow + 2; i++)
            for (int j = startcol; j <= startcol + 2; j++)
                if (board[i][j] == digit) return false;
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    char d = board[i][j];
                    board[i][j] = '.';                 
                    bool ok = isSafe(board, i, j, d);  
                    board[i][j] = d;                   
                    if (!ok) return false;
                }
            }
        }
        return true;
    }
};