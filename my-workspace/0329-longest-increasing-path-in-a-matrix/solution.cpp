class Solution {
public:
    int dfs(int i,int j,auto &matrix,auto &dp)
    {
        if(dp[i][j]!=0) return dp[i][j];
        int dx[4]={-1,0,1,0};
        int dy[4]={0,-1,0,1};
        int ans=1;
        for(int k=0;k<4;k++)
        {
            int x=i+dx[k],y=j+dy[k];
            if(x>=0 && x<matrix.size() && y>=0 && y<matrix[0].size() && matrix[x][y]>matrix[i][j])
            {
                ans=max(ans,1+dfs(x,y,matrix,dp));
            }

        }
        return dp[i][j]=ans;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m=matrix.size(),n=matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,0));
        int ans=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                ans=max(ans,dfs(i,j,matrix,dp));
            }
        }
        return ans;
    }
};
