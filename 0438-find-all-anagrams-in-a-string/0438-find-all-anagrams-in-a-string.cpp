
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        if (p.size() > s.size())
            return ans;

        int a[26] = {0};
        int b[26] = {0};

        for (int i = 0; i < p.size(); i++) {
            a[p[i] - 'a']++;
            b[s[i] - 'a']++;
        }

        for (int i = 0; i <= s.size() - p.size(); i++) {

            if (equal(a, a + 26, b))
                ans.push_back(i);

            b[s[i] - 'a']--;

            if (i + p.size() < s.size())
                b[s[i + p.size()] - 'a']++;
        }

        return ans;
    }
};
