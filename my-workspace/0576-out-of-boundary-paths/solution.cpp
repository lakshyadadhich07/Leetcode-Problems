class Solution {
public:
    const int MOD=1e9+7;
    int f(int i,int j,int maxMove,int m,int n,auto &dp)
    {
        if(i>=m || j>=n || i<0 || j<0) return 1;
         if(maxMove==0) return 0;
        if(dp[i][j][maxMove]!=-1) return dp[i][j][maxMove];
        int dx[4]={0,1,0,-1};
        int dy[4]={-1,0,1,0};
        int curr=0;
        for(int k=0;k<4;k++)
        {
            int x=i+dx[k];
            int y=j+dy[k];
            curr=(curr+f(x,y,maxMove-1,m,n,dp))%MOD;
        }
        return dp[i][j][maxMove]=curr;
    }
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        vector<vector<vector<int>>>dp(m+1,vector<vector<int>>(n+1,vector<int>(maxMove+1,-1)));
        return f(startRow,startColumn,maxMove,m,n,dp);
    }
};
