class Solution {
public:
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(target+1,-1e9));
        dp[n][0]=0;
        for(int i=n-1;i>=0;i--)
        {
            for(int j=0;j<=target;j++)
            {
               dp[i][j]=dp[i+1][j];
               if(j>=nums[i]) dp[i][j]=max(dp[i][j],1+dp[i+1][j-nums[i]]);
            }
        }
        return dp[0][target]<0?-1:dp[0][target];
    }
};
