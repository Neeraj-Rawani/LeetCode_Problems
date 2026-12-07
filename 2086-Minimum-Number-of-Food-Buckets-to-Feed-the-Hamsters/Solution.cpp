class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0, n = hamsters.size();
        for (int i = 0; i < n; ++i) {
            char c = hamsters[i];
            if (c != 'H' || (i && hamsters[i - 1] =='F')) {
                continue;
            }
            
            ++ans;
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'F';
                continue;
            }
            if (i == 0 || hamsters[i - 1] == 'H') {
                return -1;
            }
        }
        return ans;
    }
};