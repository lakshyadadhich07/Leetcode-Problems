class Solution {
public:
    int numberOfPaths(vector<vector<int>>& grid, int k) {
        int m=grid.size(),n=grid[0].size();
        const int MOD = 1e9 + 7;
        vector<vector<vector<int>>>dp(m,vector<vector<int>>(n,vector<int>(k,0)));
        dp[0][0][grid[0][0]%k]=1;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i==0 && j==0) continue;
                int rem=grid[i][j]%k;
                for(int val=0;val<k;val++)
                {
                   int v=(val+rem)%k;
                   if(i>0)
                   {
                    dp[i][j][v]=(dp[i][j][v]+dp[i-1][j][val])%MOD;
                   }
                   if(j>0)
                   {
                    dp[i][j][v]=(dp[i][j][v]+dp[i][j-1][val])%MOD;
                   }
                }
            }
        }
        return dp[m-1][n-1][0];
    }
};