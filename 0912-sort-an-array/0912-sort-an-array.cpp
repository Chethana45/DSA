class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int mini = nums[0], maxi = nums[0];

        for (int i = 0; i < nums.size(); i++) {
            mini = min(mini, nums[i]);
            maxi = max(maxi, nums[i]);
        }

        vector<int> count(maxi - mini + 1, 0);

        for (int i = 0; i < nums.size(); i++) {
            count[nums[i] - mini]++;
        }

        int k = 0;

        for (int i = 0; i < count.size(); i++) {
            while (count[i] > 0) {
                nums[k] = i + mini;
                k++;
                count[i]--;
            }
        }

        return nums;
    }
};