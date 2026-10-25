class Solution {
public:
    int m,n;
    bool dfs(int i,int j,auto &grid)
    {
        if(i<0 || i>=m || j<0 || j>=n) return false;
        if(grid[i][j]) return true;
        grid[i][j]=1;
        return dfs(i+1,j,grid)&dfs(i-1,j,grid)&dfs(i,j+1,grid)&dfs(i,j-1,grid);
    }
    int closedIsland(vector<vector<int>>& grid) {
         m=grid.size(),n=grid[0].size();
        int cnt=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!grid[i][j]) cnt+=dfs(i,j,grid);
            }
        }
        return cnt;
    }
};
