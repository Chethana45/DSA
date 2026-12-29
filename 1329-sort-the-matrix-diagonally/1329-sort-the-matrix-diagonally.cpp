class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        // Start diagonals from every column in first row
        for (int col = 0; col < n; col++) {

            vector<int> temp;

            int i = 0, j = col;

            while (i < m && j < n) {
                temp.push_back(mat[i][j]);
                i++;
                j++;
            }

            sort(temp.begin(), temp.end());

            i = 0;
            j = col;

            for (int k = 0; k < temp.size(); k++) {
                mat[i][j] = temp[k];
                i++;
                j++;
            }
        }

        // Start diagonals from first column
        for (int row = 1; row < m; row++) {

            vector<int> temp;

            int i = row, j = 0;

            while (i < m && j < n) {
                temp.push_back(mat[i][j]);
                i++;
                j++;
            }

            sort(temp.begin(), temp.end());

            i = row;
            j = 0;

            for (int k = 0; k < temp.size(); k++) {
                mat[i][j] = temp[k];
                i++;
                j++;
            }
        }

        return mat;
    }
};