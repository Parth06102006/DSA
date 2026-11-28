class Solution {

  void dfs(int oldcolor, int sr, int sc, vector<vector<int>> &image,
           vector<vector<int>> &visitedArr, int color) {
    cout << "Location : " << sr << " " << sc << " : " << oldcolor << endl;

    image[sr][sc] = color;

    int rows = image.size();
    int columns = image[0].size();

    visitedArr[sr][sc] = 1;

    int nrow = sr + 1;
    int ncol = sc;

    if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
        image[nrow][ncol] == oldcolor and !visitedArr[nrow][ncol]) {
      visitedArr[nrow][ncol] = 1;

      cout << "Iterated here for case 1 " << "Location : " << sr << " " << sc
           << endl;

      dfs(oldcolor, nrow, ncol, image, visitedArr, color);
    }

    nrow = sr - 1;
    ncol = sc;

    if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
        image[nrow][ncol] == oldcolor and !visitedArr[nrow][ncol]) {
      visitedArr[nrow][ncol] = 1;

      cout << "Iterated here for case 2 " << "Location : " << sr << " " << sc
           << endl;

      dfs(oldcolor, nrow, ncol, image, visitedArr, color);
    }

    nrow = sr;
    ncol = sc + 1;

    if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
        image[nrow][ncol] == oldcolor and !visitedArr[nrow][ncol]) {
      visitedArr[nrow][ncol] = 1;
      cout << "Iterated here for case 3 " << "Location : " << sr << " " << sc
           << endl;

      dfs(oldcolor, nrow, ncol, image, visitedArr, color);
    }

    nrow = sr;
    ncol = sc - 1;

    if (nrow >= 0 and nrow < rows and ncol >= 0 and ncol < columns and
        image[nrow][ncol] == oldcolor and !visitedArr[nrow][ncol]) {
      visitedArr[nrow][ncol] = 1;
      cout << "Iterated here for case 4 " << "Location : " << sr << " " << sc
           << endl;

      dfs(oldcolor, nrow, ncol, image, visitedArr, color);
    }
  }

public:
  vector<vector<int>> floodFill(vector<vector<int>> &image, int sr, int sc,
                                int color) {
    int n = image.size();
    int m = image[0].size();
    int oldcolor = image[sr][sc];

    vector<vector<int>> visitedArr(n, vector<int>(m, 0));

    dfs(oldcolor, sr, sc, image, visitedArr, color);

    return image;
  }
};
