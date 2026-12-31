class Solution {
public:
    vector<string> subdomainVisits(vector<string>& cpdomains) {
        unordered_map<string, int> mp;

        for (int i = 0; i < cpdomains.size(); i++) {
            int space = cpdomains[i].find(' ');

            int count = stoi(cpdomains[i].substr(0, space));
            string domain = cpdomains[i].substr(space + 1);

            mp[domain] += count;

            for (int j = 0; j < domain.size(); j++) {
                if (domain[j] == '.') {
                    string sub = domain.substr(j + 1);
                    mp[sub] += count;
                }
            }
        }

        vector<string> ans;

        for (auto it : mp) {
            ans.push_back(to_string(it.second) + " " + it.first);
        }

        return ans;
    }
};