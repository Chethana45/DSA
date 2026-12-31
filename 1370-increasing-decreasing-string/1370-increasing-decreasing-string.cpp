class Solution {
public:
    string sortString(string s) {
        string ans;
        int count[26] = {0};

        for (int i = 0; i < s.size(); i++) {
            count[s[i] - 'a']++;
        }

        while (ans.size() < s.size()) {

            // Increasing order
            for (int i = 0; i < 26; i++) {
                if (count[i] > 0) {
                    ans += char(i + 'a');
                    count[i]--;
                }
            }

            // Decreasing order
            for (int i = 25; i >= 0; i--) {
                if (count[i] > 0) {
                    ans += char(i + 'a');
                    count[i]--;
                }
            }
        }

        return ans;
    }
};