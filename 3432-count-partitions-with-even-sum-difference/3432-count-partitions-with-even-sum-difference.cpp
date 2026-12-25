class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();
        int total = 0;
        int left = 0;
        int count = 0;

        for (int x : nums) {
            total += x;
        }

        for (int i = 0; i < n - 1; i++) {
            left += nums[i];

            int right = total - left;

            if ((left - right) % 2 == 0) {
                count++;
            }
        }

        return count;
    }
};