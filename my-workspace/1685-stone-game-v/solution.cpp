class Solution {
public:
    int f(int i,int j,vector<int>&a,vector<vector<int>>&dp,vector<int>&prefix)
    {
        int ans=0;
        if(i==j) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        for(int k=i;k<j;k++)
        {
            int l=prefix[k+1]-prefix[i];
            int r=prefix[j+1]-prefix[k+1];
            if(l<r)ans=max(ans,l+f(i,k,a,dp,prefix));
            else if(r<l)ans=max(ans,r+f(k+1,j,a,dp,prefix));
            else ans=max(ans,max(l+f(i,k,a,dp,prefix),r+f(k+1,j,a,dp,prefix)));
        }
        return dp[i][j]=ans;
    }
    int stoneGameV(vector<int>& stoneValue) {
        int n=stoneValue.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        vector<int> prefix(n+1, 0);
        for (int i=0; i<n; i++) prefix[i+1] = prefix[i] + stoneValue[i];
       return f(0,n-1,stoneValue,dp,prefix);
    }
};
