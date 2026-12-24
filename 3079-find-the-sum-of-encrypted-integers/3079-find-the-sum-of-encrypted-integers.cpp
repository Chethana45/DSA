class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {
        int total = 0;

        for (int i = 0; i < nums.size(); i++) {
            int n = nums[i];
            int maxi = 0;
            int count = 0;

            while (n > 0) {
                int digit = n % 10;

                maxi = max(maxi, digit);
                count++;

                n = n / 10;
            }

            int encrypted = 0;

            for (int j = 0; j < count; j++) {
                encrypted = encrypted * 10 + maxi;
            }

            total = total + encrypted;
        }

        return total;
    }
};