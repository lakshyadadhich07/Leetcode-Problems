class Solution {
public:

   void dfs(int i,int j,vector<vector<int>>&grid,vector<vector<int>>&vis,vector<vector<int>>&ans,int color,int row, int col)
    {
        if(grid[i][j]!=grid[row][col]) return;
        vis[i][j]=1;
        int dx[4]={0,1,0,-1};
        int dy[4]={1,0,-1,0};
        for(int k=0;k<4;k++)
        {
            int x=dx[k]+i;
            int y=dy[k]+j;
            if(x<0 || x>=grid.size() || y<0 || y>=grid[0].size())
            {
                ans[i][j]=color;
                continue;
            }
            if(grid[x][y]!=grid[row][col]) ans[i][j]=color;
           if(!vis[x][y]) dfs(x,y,grid,vis,ans,color,row,col);

        }
    }
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        int m=grid.size(),n=grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        vector<vector<int>>ans=grid;
        dfs(row,col,grid,vis,ans,color,row,col);
        return ans;
    }
};
