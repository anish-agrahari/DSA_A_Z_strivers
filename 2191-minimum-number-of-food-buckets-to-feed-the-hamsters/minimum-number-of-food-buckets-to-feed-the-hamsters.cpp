class Solution {
public:
    int minimumBuckets(string hamsters) {
        int answer = 0;
        int lastBucket = -2;
        int n = hamsters.size();

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') {
                continue;
            }
            if (lastBucket == i - 1) {
                continue;
            }

            if (i + 1 < n && hamsters[i + 1] == '.') {
                lastBucket = i + 1;
                answer++;
            }

            else if (i > 0 && hamsters[i - 1] == '.') {
                lastBucket = i - 1;
                answer++;
            }

            else {
                return -1;
            }
        }
        return answer;
    }
};