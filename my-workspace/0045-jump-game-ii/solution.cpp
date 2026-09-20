class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n+1,1e9);
        dp[n-1]=0;
        for(int i=n-2;i>=0;i--)
        {
            int x=nums[i],curr=1e9;
            for(int j=1;j<=min(n-1-i,x);j++)
            {
                curr=min(curr,dp[j+i]);
            }
            dp[i]=1+curr;
        }
        return dp[0];
    }
};
