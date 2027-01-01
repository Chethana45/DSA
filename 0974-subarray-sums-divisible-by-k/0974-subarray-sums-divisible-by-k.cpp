class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int count[10001] = {0};
        count[0] = 1;

        int sum = 0, ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            int rem = ((sum % k) + k) % k;

            ans += count[rem];
            count[rem]++;
        }

        return ans;
    }
};