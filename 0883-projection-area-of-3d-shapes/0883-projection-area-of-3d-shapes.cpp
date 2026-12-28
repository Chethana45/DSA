class Solution {
public:
    int projectionArea(vector<vector<int>>& grid) {
        int ans = 0, n = grid.size();

        for(int i = 0; i < n; i++) {
            int row = 0, col = 0;

            for(int j = 0; j < n; j++) {
                if(grid[i][j] > 0) ans++;
                row = max(row, grid[i][j]);
                col = max(col, grid[j][i]);
            }

            ans += row + col;
        }

        return ans;
    }
};