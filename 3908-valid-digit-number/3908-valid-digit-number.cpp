class Solution {
public:
    bool validDigit(int n, int x) {
        bool found = false;

        while (n > 9) {
            int rem = n % 10;

            if (rem == x) {
                found = true;
            }

            n = n / 10;
        }

        return found && n != x;
    }
};