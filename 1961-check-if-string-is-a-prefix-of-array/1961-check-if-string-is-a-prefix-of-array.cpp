class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string_view rest = s;
        for (auto& word : words) {
            if (!rest.starts_with(word))
                return false;
            rest.remove_prefix(word.size());
            if (rest.empty())
                return true;
        }

        return false;
    }
};