class Solution {
public:
    string convert(long long n, int base) {
        string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        string ans = "";

        while(n > 0) {
            ans += digits[n % base];
            n /= base;
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }

    string concatHex36(int n) {
        return convert(1LL * n * n, 16) +
               convert(1LL * n * n * n, 36);
    }
};