class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int maxRange = -1;
        int ans = 0;

        for (int x : nums) {
            int num = x;
            int largest = 0;
            int smallest = 9;

            while (num > 0) {
                int digit = num % 10;

                largest = max(largest, digit);
                smallest = min(smallest, digit);

                num = num / 10;
            }

            int range = largest - smallest;

            if (range > maxRange) {
                maxRange = range;
                ans = x;
            }
            else if (range == maxRange) {
                ans += x;
            }
        }

        return ans;
    }
};