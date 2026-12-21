
class Solution {
public:
    long long gcdSum(vector<int>& nums) {

        vector<int> ans;
        int mx = 0;

        for(int i = 0; i < nums.size(); i++) {
            mx = max(mx, nums[i]);

            int g = __gcd(nums[i], mx);

            ans.push_back(g);
        }

        sort(ans.begin(), ans.end());

        long long sum = 0;

        int i = 0;
        int j = ans.size() - 1;

        while(i < j) {
            sum += __gcd(ans[i], ans[j]);

            i++;
            j--;
        }

        return sum;
    }
};
