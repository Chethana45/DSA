
class Solution {
public:
    bool hasSameDigits(string s) {
        int n = s.size();

        while(n > 2) {
            string tep = "";

            for(int i = 0; i < n-1; i++) {
                int a = s[i] - '0';
                int b = s[i+1] - '0';

                tep += to_string((a+b) % 10);
            }

            s = tep;
            n = s.size();
        }

        if(s[0] == s[1]) {
            return true;
        }

        return false;
    }
};
