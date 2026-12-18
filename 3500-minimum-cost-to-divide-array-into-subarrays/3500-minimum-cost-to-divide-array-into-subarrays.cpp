class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<int>pref(n+1,0),c(n+1,0);
        for(int i=0;i<n;i++)
        {
            pref[i+1]=pref[i]+nums[i];
            c[i+1]=c[i]+cost[i];
        }
        const long long INF = 4e18;
        vector<long long> dp(n+1,INF);/*min cost to split arraysuff starting at i done for n2 sol as dp[i][j] = min(dp[p][j - 1] + (pref[i] + 1LL * k * j) * (c[i] - c[p])) gives tle*/
        dp[0] = 0;
        for (int i = 1; i <= n; i++)
         {
            for (int p = 0; p < i; p++)
             {
                long long cur = dp[p]
                              + pref[i] *1LL* (c[i] - c[p])
                              + 1LL * k * (c[n] - c[p]);
                dp[i] = min(dp[i], cur);
            }
        }

        return dp[n];
    }
};