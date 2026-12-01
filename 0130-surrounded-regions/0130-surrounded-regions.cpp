class Solution {

    void dfs(int row, int col, vector<vector<char>>& board,
             vector<vector<int>>& visitedArr) {

        int n = board.size();
        int m = board[0].size();

        visitedArr[row][col] = 1;

        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nrow = row + drow[i];
            int ncol = col + dcol[i];

            if (nrow >= 0 and nrow < n and ncol >= 0 and ncol < m and
                board[nrow][ncol] == 'O' and !visitedArr[nrow][ncol]) {
                dfs(nrow, ncol, board, visitedArr);
            }
        }
    }

public:
    void solve(vector<vector<char>>& board) {

        int n = board.size();
        int m = board[0].size();

        vector<vector<int>> visitedArr(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            if (board[i][0] == 'O')
                dfs(i, 0, board, visitedArr);
            if (board[i][m - 1] == 'O')
                dfs(i, m - 1, board, visitedArr);
        }

        for (int i = 0; i < m; i++) {
            if (board[0][i] == 'O')
                dfs(0, i, board, visitedArr);
            if (board[n - 1][i] == 'O')
                dfs(n - 1, i, board, visitedArr);
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visitedArr[i][j]) {
                    board[i][j] = 'X';
                } else {
                    board[i][j] = 'O';
                }
            }
        }
    }
};
