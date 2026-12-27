class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);

        int product = 1;

        // Left multiplication
        for (int i = 0; i < n; i++) {
            ans[i] = product;
            product *= nums[i];
        }

        product = 1;

        // Right multiplication
        for (int i = n - 1; i >= 0; i--) {
            ans[i] *= product;
            product *= nums[i];
        }

        return ans;
    }
};