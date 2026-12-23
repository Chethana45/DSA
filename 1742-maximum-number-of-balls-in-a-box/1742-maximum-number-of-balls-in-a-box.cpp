class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {
        int arr[50] = {0};

        for (int i = lowLimit; i <= highLimit; i++) {
            int n = i;
            int sum = 0;

            while (n > 0) {
                sum = sum + (n % 10);
                n = n / 10;
            }

            arr[sum]++;
        }

        int maxi = 0;

        for (int i = 0; i < 50; i++) {
            maxi = max(maxi, arr[i]);
        }

        return maxi;
    }
};