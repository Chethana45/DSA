class Solution {
public:
    int superPow(int a, vector<int>& b) {
        int ans = 1;
        for(int i = 0; i < b.size(); i++)
            ans = (power(ans, 10) * power(a, b[i])) % 1337;
        return ans;
    }

    int power(long long a, int b) {
        long long ans = 1;
        while(b--)
            ans = (ans * a) % 1337;
        return ans;
    }
};