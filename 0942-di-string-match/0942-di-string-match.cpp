class Solution {
public:
    vector<int> diStringMatch(string s) {
        int low = 0, high = s.size();
        vector<int> ans;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == 'I') ans.push_back(low++);
            else ans.push_back(high--);
        }

        ans.push_back(low);
        return ans;
    }
};