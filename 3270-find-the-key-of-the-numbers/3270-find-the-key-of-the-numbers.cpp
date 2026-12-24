class Solution {
public:
    int generateKey(int num1, int num2, int num3) {
        int ans = 0;
        int place = 1;

        for (int i = 0; i < 4; i++) {
            int d1 = num1 % 10;
            int d2 = num2 % 10;
            int d3 = num3 % 10;

            int mini = min(d1, min(d2, d3));

            ans = ans + mini * place;

            num1 = num1 / 10;
            num2 = num2 / 10;
            num3 = num3 / 10;

            place = place * 10;
        }

        return ans;
    }
};