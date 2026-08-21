class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n=nums.size();
       vector<int>mpp(n,1);
        int ans=0;
        vector<int>dp(n,1);
        for(int i=0;i<n;i++)
        {
            for(int prev=0;prev<i;prev++)
            {
                if(nums[i]>nums[prev] && dp[prev]+1>dp[i])
                {
                    dp[i]=dp[prev]+1;
                    mpp[i]=mpp[prev];
                }
                else if(nums[i]>nums[prev] && dp[prev]+1==dp[i])
                {
                    mpp[i]+=mpp[prev];
                }
            }
        }
        int maxi=0;
        for(int i=0;i<n;i++)
        {
            maxi=max(maxi,dp[i]);
        }
        for(int i=0;i<n;i++)
        {
            if(maxi==dp[i]) ans+=mpp[i];
        }
        return ans;
    }
};
