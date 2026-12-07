class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        // Impossible: three consecutive hamsters
        if (hamsters.find("HHH") != string::npos)
            return -1;

        int buckets = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {

                // Already served by a bucket on the left
                if (i > 0 && hamsters[i-1] == 'B')
                    continue;

                // Place bucket on the right if possible
                if (i + 1 < n && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'B';
                    buckets++;
                }

                // Otherwise, place bucket on the left
                else if (i > 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'B';
                    buckets++;
                }

                else {
                    return -1;
                }
            }
        }

        return buckets;
    }
};