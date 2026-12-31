class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int count = 0;

        for (int i = 0; i < words.size(); i++) {
            int freq[26] = {0};

            for (int j = 0; j < chars.size(); j++) {
                freq[chars[j] - 'a']++;
            }

            bool flag = true;

            for (int j = 0; j < words[i].size(); j++) {
                if (freq[words[i][j] - 'a'] > 0) {
                    freq[words[i][j] - 'a']--;
                }
                else {
                    flag = false;
                    break;
                }
            }

            if (flag) {
                count += words[i].size();
            }
        }

        return count;
    }
};