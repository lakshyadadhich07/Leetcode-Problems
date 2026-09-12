class Solution {
public:
    int  calc(int score,int n,vector<int>&dp)
    {
        if(score==n)return 0;
        if(dp[score]!=-1) return dp[score];
        int ans=1e9,cnt=0;
        for(int k=1;;k++)
        {
            cnt+=k;
            if(score+cnt>n) break;
            if(score+cnt==n) ans=min(ans,k);
            else{
                ans=min(ans,k+1+calc(score+cnt,n,dp));
            }
        }
        return dp[score]=ans;
    }
    int minDays(int n) {
        vector<int>dp(n+5,-1);
        return calc(0,n,dp);
    }
};
