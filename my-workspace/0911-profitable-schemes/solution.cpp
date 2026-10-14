class Solution {
public:
    const int MOD=1e9+7;
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
       vector<vector<vector<int>>> dp(group.size()+1, vector<vector<int>>(n+1, vector<int>(minProfit+1,0)));
       for(int j=0;j<=n;j++)
       {
          dp[(int)group.size()][j][0]=1;
       }
        for(int i=(int)group.size()-1;i>=0;i--)
        {
            for(int j=0;j<=n;j++)
            {
                for(int k=0;k<=minProfit;k++)
                {
                    dp[i][j][k]=dp[i+1][j][k]%MOD;
                    int p=0;
                    if(group[i]<=j)
                    {
                        int val=max(0,k-profit[i]);
                         p=dp[i+1][j-group[i]][val]%MOD;
                    }
                    dp[i][j][k]=(dp[i][j][k]+p)%MOD;
                }
            }
        }
        return dp[0][n][minProfit];
    }
};
