class Solution {
public:
    int findNthDigit(int n) {
        long long digits = 1, count = 9, start = 1;

        while(n > digits * count) {
            n -= digits * count;
            digits++;
            count *= 10;
            start *= 10;
        }

        long long num = start + (n - 1) / digits;
        int pos = (n - 1) % digits;

        return to_string(num)[pos] - '0';
    }
};