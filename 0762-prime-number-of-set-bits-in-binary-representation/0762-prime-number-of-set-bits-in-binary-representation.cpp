
class Solution {
public:
    int countPrimeSetBits(int left, int right) {
        int count = 0;

        for (int i = left; i <= right; i++) {
            int ones = __builtin_popcount(i);

            if (ones == 2 || ones == 3 || ones == 5 ||
                ones == 7 || ones == 11 ||
                ones == 13 || ones == 17 || ones == 19) {
                count++;
            }
        }

        return count;
    }
};
