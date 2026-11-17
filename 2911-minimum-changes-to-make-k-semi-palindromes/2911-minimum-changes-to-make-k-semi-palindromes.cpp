class Solution {
public:
    int minimumChanges(string s, int k) {
        int n=s.size();
        vector<vector<int>>cost(n,vector<int>(n,1e9));
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                int L=j-i+1;
                int best=1e9;
                for(int k=1;k<L;k++)
                {
                    if(L%k!=0) continue;
                    int ans=0;
                    for(int r=0;r<k;r++)
                    {
                        for(int t=0;t<L/(2*k);t++)
                        {
                            if(s[i+r+t*k]!=s[i+r+(L/k-1-t)*k]) ans++;
                        }
                    }
                    best=min(best,ans);
                }
                cost[i][j]=best;
            }
        }
        vector<vector<int>>dp(n+1,vector<int>(k+1,1e9));
        dp[0][0]=0;
        for(int i=1;i<=n;i++)
        {
            for(int p=1;p<=k;p++)
            {
                for(int x=0;x<=i-2;x++)
                {
                   if (dp[x][p-1] != 1e9 && cost[x][i-1] != 1e9) dp[i][p] = min(dp[i][p], dp[x][p - 1] + cost[x][i - 1]);
                }
            }
        }
        return dp[n][k];
    }
};