class Solution {
public:
    int numTilePossibilities(string tiles) {
        int count[26] = {0};

        for (int i = 0; i < tiles.size(); i++) {
            count[tiles[i] - 'A']++;
        }

        return solve(count);
    }

    int solve(int count[]) {
        int ans = 0;

        for (int i = 0; i < 26; i++) {
            if (count[i] > 0) {
                ans++;

                count[i]--;

                ans += solve(count);

                count[i]++;
            }
        }

        return ans;
    }
};