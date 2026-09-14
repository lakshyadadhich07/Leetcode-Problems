class Solution {
public:
    int cnt(int i,int mask,int n,vector<int>&dp)
    {
        if(i>n) return 1;
        if(dp[mask]!=-1) return dp[mask];
        int c=0;
        for(int j=1;j<=n;j++)
        {
            if((mask & (1<<j))==0 && (i%j==0 || j%i==0))
            {
                c+=cnt(i+1,mask|(1<<j),n,dp);
            }

        }
        return dp[mask]=c;
    }
    int countArrangement(int n) {
        int mask=(1<<(n+1));
        vector<int>dp(mask,-1);
        return cnt(1,0,n,dp);
    }
};
