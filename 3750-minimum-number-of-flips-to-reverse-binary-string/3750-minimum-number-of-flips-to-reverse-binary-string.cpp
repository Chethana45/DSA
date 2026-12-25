class Solution {
public:
    int minimumFlips(int n) {
        string s = "";

        while (n > 0) {
            s += (n % 2) + '0';
            n = n / 2;
        }

        reverse(s.begin(), s.end());

        int count = 0;
        int i = 0;
        int j = s.size() - 1;

        while (i < s.size()) {
            if (s[i] != s[j]) {
                count++;
            }
            i++;
            j--;
        }

        return count;
    }
};