class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int n = mat.size();
        int m = mat[0].size();

        vector<vector<int>> distance(n, vector<int>(m, 0));

        queue<pair<int, int>> q;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!mat[i][j])
                    q.push({i, j});
            }
        }

        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            for (int i = 0; i < 4; i++) {
                int nrow = r + drow[i];
                int ncol = c + dcol[i];

                if (nrow >= 0 and nrow < n and ncol >= 0 and ncol < m and
                    mat[nrow][ncol]) {
                    mat[nrow][ncol] = 0;
                    distance[nrow][ncol] = distance[r][c] + 1;
                    q.push({nrow, ncol});
                }
            }
        }

        return distance;
    }
};
EOF
