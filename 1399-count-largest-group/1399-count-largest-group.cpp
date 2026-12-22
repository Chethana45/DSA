
class Solution {
public:
    int countLargestGroup(int n) {
        int a[40] = {};

        for (int i = 1; i <= n; i++) {
            int sum = 0, num = i;

            while (num > 0) {
                sum += num % 10;
                num /= 10;
            }

            a[sum]++;
        }

        int maxi = 0, count = 0;

        for (int i = 1; i < 40; i++) {
            if (a[i] > maxi) {
                maxi = a[i];
                count = 1;
            }
            else if (a[i] == maxi) {
                count++;
            }
        }

        return count;
    }
};
