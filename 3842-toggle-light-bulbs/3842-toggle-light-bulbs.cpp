class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v(101, 0);
        vector<int> ans;

        for (int x : bulbs) {
            v[x] = 1 - v[x];
        }

        for (int i = 1; i <= 100; i++) {
            if (v[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};