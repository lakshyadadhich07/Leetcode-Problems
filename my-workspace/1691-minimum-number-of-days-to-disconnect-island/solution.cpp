class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>&grid,vector<vector<int>>&vis)
    {
        vis[i][j]=1;
        int dx[4]={0,1,0,-1};
        int dy[4]={-1,0,1,0};
        for(int k=0;k<4;k++)
        {
            int x=dx[k]+i;
            int y=dy[k]+j;
            if(x>=0 && y>=0 && x<grid.size() && y<grid[0].size() && !vis[x][y] && grid[x][y])
            {
                dfs(x,y,grid,vis);
            }
        }

    }
    int countisland(vector<vector<int>>&grid)
    {
        int m=grid.size(),n=grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        int cnt=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
               if(grid[i][j]==1 && !vis[i][j])
               {
                    dfs(i,j,grid,vis);
                    cnt++;
               }
            }
        }
        return cnt;
    }
    int minDays(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        if(countisland(grid)!=1) return 0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j])
                {
                    grid[i][j]=0;
                    if(countisland(grid)!=1) return 1;
                    grid[i][j]=1;
                }
            }
        }
        return 2;
    }
};
