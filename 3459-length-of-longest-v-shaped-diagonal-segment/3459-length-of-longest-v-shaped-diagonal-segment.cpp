class Solution {
public:
    int dp[501][501][4][2];
    vector<vector<int>>dir={{-1, 1}, {1, 1}, {1, -1}, {-1, -1}};
    int dfs(int i,int j,int d,bool turn,auto &grid)
    {
        if(dp[i][j][d][turn]!=-1) return dp[i][j][d][turn];
        int curr=grid[i][j];
        if(curr==1) curr=0;
        int x=i+dir[d][0],y=j+dir[d][1];
        int ans=0;
        if(x>=0 && y>=0 && x<grid.size() && y<grid[0].size() && grid[x][y]==(curr^2))
        {
            ans=max(ans,1+dfs(x,y,d,turn,grid));
        }
        if(!turn)
        {
            int nd=(d+1)%4;
            x=i+dir[nd][0];
            y=j+dir[nd][1];
             if(x>=0 && y>=0 && x<grid.size() && y<grid[0].size() && grid[x][y]==(curr^2))
            {
              ans=max(ans,1+dfs(x,y,nd,turn+1,grid));
                
            }
        }
        return dp[i][j][d][turn]=ans;
    }
    int lenOfVDiagonal(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++){
                memset(dp[i][j],-1,sizeof(dp[i][j]));
            }
        }
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                for(int k=0;k<4;k++)
                {
                    if(grid[i][j]==1)
                    {
                        ans=max(ans,1+dfs(i,j,k,0,grid));
                    }
                }
            }
        }
        return ans;
    }
};