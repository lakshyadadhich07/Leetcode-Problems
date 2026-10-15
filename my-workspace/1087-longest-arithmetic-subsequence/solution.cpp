class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n=nums.size(),ans=0;
        vector<unordered_map<int,int>>dp(n);
        for(int j=1;j<n;j++)
        {
            for(int i=0;i<j;i++)
            {
                int diff=nums[j]-nums[i];
                if(dp[i].count(diff))
                {
                    dp[j][diff]=dp[i][diff]+1;
                }
                else{
                    dp[j][diff]=2;
                }
                ans=max(ans,dp[j][diff]);
            }
        }
        return ans;
    }
};
