
class Solution {
public:
    bool isPrime(int n) {
        if(n <= 1) {
            return false;
        }

        for(int i = 2; i * i <= n; i++) {
            if(n % i == 0) {
                return false;
            }
        }

        return true;
    }

    int diagonalPrime(vector<vector<int>>& nums) {
        int n = nums.size();
        int ans = 0;

        for(int i = 0; i < n; i++) {

            // Primary diagonal
            if(isPrime(nums[i][i])) {
                ans = max(ans, nums[i][i]);
            }

            // Secondary diagonal
            if(isPrime(nums[i][n - 1 - i])) {
                ans = max(ans, nums[i][n - 1 - i]);
            }
        }

        return ans;
    }
};
