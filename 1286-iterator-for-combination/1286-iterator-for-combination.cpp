class CombinationIterator {
public:
    vector<string> ans;
    int index = 0;

    void generate(string s, int start, int k, string temp) {
        if (temp.size() == k) {
            ans.push_back(temp);
            return;
        }

        for (int i = start; i < s.size(); i++) {
            temp.push_back(s[i]);
            generate(s, i + 1, k, temp);
            temp.pop_back();
        }
    }

    CombinationIterator(string characters, int combinationLength) {
        generate(characters, 0, combinationLength, "");
    }

    string next() {
        return ans[index++];
    }

    bool hasNext() {
        return index < ans.size();
    }
};