class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        long long k=k1 + k2;
        long long sum=0;
        int maxi= 0;
        vector<int> diff(n);
        for (int i = 0; i < n; ++i) {
            diff[i] = abs(nums1[i] - nums2[i]);
            sum += diff[i];
            maxi= max(maxi, diff[i]);
        }
        if (sum<= k) return 0;
        vector<long long> count(maxi+1, 0);
        for (int &d : diff) {
            count[d]++;
        }
        for (int d = maxi; d > 0 && k > 0; --d) {
            if (count[d] > 0) {
                long long reduce= min(count[d], k);
                count[d] -= reduce;
                count[d-1] += reduce;
                k -= reduce;
            }
        }
        long long ans = 0;
        for (long long d = 1; d <= maxi; ++d) {
            if (count[d] > 0) {
                ans += count[d]*d*d;
            }
        }
        return ans;
    }
};
