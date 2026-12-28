class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int> a = score;
        sort(a.rbegin(), a.rend());
        vector<string> ans;

        for(int i = 0; i < score.size(); i++) {
            int rank = find(a.begin(), a.end(), score[i]) - a.begin();

            if(rank == 0) ans.push_back("Gold Medal");
            else if(rank == 1) ans.push_back("Silver Medal");
            else if(rank == 2) ans.push_back("Bronze Medal");
            else ans.push_back(to_string(rank + 1));
        }

        return ans;
    }
};