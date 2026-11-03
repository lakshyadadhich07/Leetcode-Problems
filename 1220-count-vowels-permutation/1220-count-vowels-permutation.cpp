class Solution {
public:
    const int MOD=1e9+7;
    int dfs(int i,int n,auto &dp)
    {
        if(n==1) return 1;
        if(dp[i][n]!=-1) return dp[i][n];
        long long ans=0;
        if(i==0)
        {
            ans=dfs(1,n-1,dp);
        }
        else if(i==1)
        {
            ans=(dfs(0,n-1,dp)+dfs(2,n-1,dp))%MOD;
        }
        else if(i==2)
        {
            ans=((long long)dfs(0,n-1,dp)+dfs(1,n-1,dp)+dfs(3,n-1,dp)+dfs(4,n-1,dp))%MOD;
        }
        else if(i==3)
        {
            ans=(dfs(2,n-1,dp)+dfs(4,n-1,dp))%MOD;
        }
        else
        {
            ans=(dfs(0,n-1,dp));
        }
        return dp[i][n]=ans;

    }
    int countVowelPermutation(int n) {
        if(n==1) return 5;
        vector<vector<int>>dp(5,vector<int>(n+1,-1));
        int ans=0;
        for(int i=0;i<5;i++)
        {
            ans=(ans+dfs(i,n,dp))%MOD;
        }
        return ans;
    }
};