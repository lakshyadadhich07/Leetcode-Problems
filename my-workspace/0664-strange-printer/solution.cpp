class Solution {
public:
    int strangePrinter(string s) {
        string t="";
        for(char c:s)
        {
            if(t.empty()||t.back()!=c)
            {
                t+=c;
            }
        }
        int n=t.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
        for(int i=n-1;i>=0;i--)
        {
            dp[i][i]=1;
            for(int j=i+1;j<n;j++)
            {
                dp[i][j]=1+dp[i+1][j];
                for(int k=i+1;k<=j;k++)
                {
                    if(t[i]==t[k])
                    {
                        int cost=dp[i][k-1];
                        if(k+1<=j)
                        {
                            cost+=dp[k+1][j];
                        }
                        dp[i][j]=min(dp[i][j],cost);
                    }
                }
            }
        }
        return dp[0][n-1];
    }
};
