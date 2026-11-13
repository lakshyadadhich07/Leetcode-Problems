class Solution {
public:
    long long countNonDecreasingSubarrays(vector<int>& nums, int k) {
        int n=nums.size();
        long long ans=0,curr=0;
        deque<pair<long long, int>> dq;
        int r = n - 1;
        for (int l = n - 1; l >= 0; l--) {
            int cnt = 1;
            while (!dq.empty() && dq.back().first <= nums[l]) {
                auto [val, c] = dq.back();
                dq.pop_back();
                curr+= (1LL * nums[l] - val) * c;
                cnt += c;
            }
            dq.push_back({nums[l], cnt});
            
            while (curr > k) {
                curr -= (dq.front().first - nums[r]);
                if (--dq.front().second == 0) {
                    dq.pop_front();
                }
                r--;
            }
            
            ans += (r - l + 1);
        }
        return ans;
    }
};