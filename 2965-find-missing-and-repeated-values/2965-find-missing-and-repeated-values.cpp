class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        int a = -1, b = -1;

        for (int k = 1; k <= n * n; k++) {
            int count = 0;

            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (grid[i][j] == k) {
                        count++;
                    }
                }
            }

            if (count == 2) a = k;
            if (count == 0) b = k;
        }

        return {a, b};
    }
};