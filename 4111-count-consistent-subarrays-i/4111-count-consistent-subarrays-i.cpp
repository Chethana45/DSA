class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int count = 0;

        for(int i = 0; i < nums.size(); i++) {
            int mini = nums[i];
            int bitwiseAnd = nums[i];

            for(int j = i; j < nums.size(); j++) {
                mini = min(mini, nums[j]);
                bitwiseAnd &= nums[j];

                if(bitwiseAnd == mini)
                    count++;
            }
        }

        return count;
    }
};