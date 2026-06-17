class Solution {
public:
    long long countSubarrays(vector<int>& a, int minK, int maxK) {
    int n = a.size();
        long long ans = 0;
        int lastMin = -1, lastMax = -1, bad = -1;
        for (int i = 0; i < n; i++) {
            if (a[i] < minK || a[i] > maxK) bad = i;
            if (a[i] == minK) lastMin = i;
            if (a[i] == maxK) lastMax = i;

            int valid = min(lastMin, lastMax);
            if (valid> bad) {
                ans += valid-bad;
            }
        }
        return ans;
    }
};
