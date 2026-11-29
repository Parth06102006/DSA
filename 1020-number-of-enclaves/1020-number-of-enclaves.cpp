class Solution {

    void dfs(int row, int col, vector<vector<int>>& visitedArr,
             vector<vector<int>>& grid) {
        visitedArr[row][col] = 1;

        int rows = grid.size();
        int columns = grid[0].size();

        int nrow = row + 1;
        int ncol = col;

        if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
            grid[nrow][ncol] == 1 and !visitedArr[nrow][ncol]) {
            visitedArr[nrow][ncol] = 1;

            dfs(nrow, ncol, visitedArr, grid);
        }

        nrow = row - 1;
        ncol = col;

        if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
            grid[nrow][ncol] == 1 and !visitedArr[nrow][ncol]) {
            visitedArr[nrow][ncol] = 1;

            dfs(nrow, ncol, visitedArr, grid);
        }

        nrow = row;
        ncol = col + 1;

        if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
            grid[nrow][ncol] == 1 and !visitedArr[nrow][ncol]) {
            visitedArr[nrow][ncol] = 1;

            dfs(nrow, ncol, visitedArr, grid);
        }

        nrow = row;
        ncol = col - 1;

        if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
            grid[nrow][ncol] == 1 and !visitedArr[nrow][ncol]) {
            visitedArr[nrow][ncol] = 1;

            dfs(nrow, ncol, visitedArr, grid);
        }
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {
        int number_of_ones = 0;
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> visitedArr(n, vector<int>(m, 0));

        for (int i = 0; i < m; i++) {

            if (grid[0][i])
                dfs(0, i, visitedArr, grid);

            if (grid[n - 1][i])
                dfs(n - 1, i, visitedArr, grid);
        }
        for (int i = 0; i < n; i++) {

            if (grid[i][0])
                dfs(i, 0, visitedArr, grid);

            if (grid[i][m - 1])
                dfs(i, m - 1, visitedArr, grid);
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cout << visitedArr[i][j] << " |";
                if (!visitedArr[i][j] and grid[i][j] == 1) {
                    number_of_ones++;
                }
            }
            cout << endl;
        }

        return number_of_ones;
    }
};
EOF
