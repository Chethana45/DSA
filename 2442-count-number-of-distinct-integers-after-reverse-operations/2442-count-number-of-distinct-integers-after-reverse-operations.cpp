class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        set<int> s;

        for (int x : nums) {
            s.insert(x);

            int rev = 0;
            int num = x;

            while (num > 0) {
                rev = rev * 10 + num % 10;
                num = num / 10;
            }

            s.insert(rev);
        }

        return s.size();
    }
};