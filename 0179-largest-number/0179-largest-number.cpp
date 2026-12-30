
class Solution {
public:
    string largestNumber(vector<int>& nums) {

        vector<string> v;

        for (int i = 0; i < nums.size(); i++) {
            v.push_back(to_string(nums[i]));
        }

        for (int i = 0; i < v.size(); i++) {
            for (int j = i + 1; j < v.size(); j++) {

                if (v[i] + v[j] < v[j] + v[i]) {
                    swap(v[i], v[j]);
                }
            }
        }

        string ans = "";

        for (int i = 0; i < v.size(); i++) {
            ans += v[i];
        }

        if (ans[0] == '0')
            return "0";

        return ans;
    }
};
