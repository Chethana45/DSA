class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int ans = 0;

        for (int x : nums) {
            while (x > 0) {
                int rem = x % 10;

                if (rem == digit) {
                    ans++;
                }

                x = x / 10;
            }
        }

        return ans;
    }
};