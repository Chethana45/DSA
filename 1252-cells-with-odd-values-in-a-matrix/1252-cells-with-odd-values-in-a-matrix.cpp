
class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        int a[50][50] = {};

        for (auto x : indices) {
            for (int j = 0; j < n; j++)
                a[x[0]][j]++;

            for (int i = 0; i < m; i++)
                a[i][x[1]]++;
        }

        int count = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (a[i][j] % 2 == 1)
                    count++;
            }
        }

        return count;
    }
};
