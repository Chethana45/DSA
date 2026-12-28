class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> morse = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        set<string> s;

        for(string word : words) {
            string temp = "";
            for(char c : word)
                temp += morse[c-'a'];
            s.insert(temp);
        }

        return s.size();
    }
};