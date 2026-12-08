
class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> a(n, vector<int>(n));

        int top = 0, bottom = n-1;
        int left = 0, right = n-1;
        int k = 1;

        while(k <= n*n) {

            for(int i = left; i <= right && k <= n*n; i++)
                a[top][i] = k++;
            top++;

            for(int i = top; i <= bottom && k <= n*n; i++)
                a[i][right] = k++;
            right--;

            for(int i = right; i >= left && k <= n*n; i--)
                a[bottom][i] = k++;
            bottom--;

            for(int i = bottom; i >= top && k <= n*n; i--)
                a[i][left] = k++;
            left++;
        }

        return a;
    }
};
