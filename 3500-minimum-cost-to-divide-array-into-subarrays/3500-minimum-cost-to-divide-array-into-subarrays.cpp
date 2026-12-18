class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> N(n + 1), S(n + 1), dp(n + 1, LLONG_MAX);
        for (int i = 0; i < n; i++)
            N[i + 1] = N[i] + nums[i];  // N[i] = sum(nums[:i])
        for (int i = n - 1; i >= 0; i--)
            S[i] = S[i + 1] + cost[i];  // S[i] = sum(cost[i:])

        dp[0] = 0;
        for (int j = 1; j <= n; j++)
            for (int i = 0; i < j; i++)
                dp[j] = min(dp[j], dp[i] + (N[j] - N[i] + k) * S[i]);

        return dp[n];
    }
};