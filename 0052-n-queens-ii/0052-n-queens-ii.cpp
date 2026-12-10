class Solution {
public:


    bool isSafe(vector<string>& board, int row, int col) {
        int n = board.size();
        // vertical
        for (int i = 0; i < n; i++) {
            if (board[i][col] == 'Q') return false;
        }
        // left diagonal
        for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }
        // right diagonal
        for (int i = row, j = col; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q') return false;
        }
        return true;
    }

    int NQueens(vector<string>& board, int row) {
        int n = board.size();
        int count=0;
        if (row == n) {
            return 1;
        }
        for (int j = 0; j < n; j++) {
            if (isSafe(board, row, j)) {
                board[row][j] = 'Q';
               count+= NQueens(board, row + 1);
                board[row][j] = '.';
            }
        }
        return count;
    }

    int totalNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        int c= NQueens(board, 0);
        return c;
    }
};