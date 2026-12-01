class Solution {
public:
    vector<string> createGrid(int m, int n) {
        vector<string> grid(m, string(n, '#'));
        if(m==1) {
            for(int i=0;i<n;i++){
                grid[0][i] = '.';
            }
        }
        if(n==1) {
            for(int i=0;i<m;i++){
                grid[i][0] = '.';
            }
        }
        for(int i=0;i<n;i++){
            grid[0][i] = '.';
        }
        for(int i=0;i<m;i++){
            grid[i][n-1] ='.';
        }
        return grid;
        
    }
};