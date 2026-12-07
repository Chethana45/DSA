
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; i++) {

            // Skip empty spaces and buckets
            if (hamsters[i] != 'H') {
                continue;
            }

            // Already fed by previous bucket
            if (i > 0 && hamsters[i-1] == 'B') {
                continue;
            }

            // Prefer placing bucket on right
            if (i+1 < n && hamsters[i+1] == '.') {
                hamsters[i+1] = 'B';
                buckets++;
            }

            // Otherwise place bucket on left
            else if (i > 0 && hamsters[i-1] == '.') {
                hamsters[i-1] = 'B';
                buckets++;
            }

            // Impossible
            else {
                return -1;
            }
        }

        return buckets;
    }
};
