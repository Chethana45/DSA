class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int> mp;
        int ans = 0;

        for(int x : answers)
            mp[x]++;

        for(auto p : mp)
            ans += ((p.second + p.first) / (p.first + 1)) * (p.first + 1);

        return ans;
    }
};