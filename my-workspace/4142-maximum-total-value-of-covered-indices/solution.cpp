class Solution {
public:
    long long maxTotal(vector<int>& nums, string s) {
         int n = nums.size();
        if (n == 0) return 0;
        
        long long dp[2] = {0, 0};
        
        if (s[0] == '1') {
            dp[0] = nums[0];
            dp[1] = nums[0];
        } else {
            dp[0] = 0;
            dp[1] = nums[0];
        }
        
        for (int i = 1; i < n; ++i) {
            long long next_dp0 = 0;
            long long next_dp1 = 0;
            
            if (s[i] == '1') {
                next_dp0 = max(dp[0] + nums[i], dp[1]);
                next_dp1 = max(dp[0] + nums[i], dp[1] + nums[i]);
            } else {
                next_dp0 = dp[0];
                next_dp1 = dp[0] + nums[i];
            }
            
            dp[0] = next_dp0;
            dp[1] = next_dp1;
        }
        
        return dp[0];
    }
};
