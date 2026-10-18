class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int x=0,y=0;
        int m=grid.size(),n=grid[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        while(!vis[x][y])
        {
            vis[x][y]=true;
            if(grid[x][y]=='L')
            {
                y--;
                if(x<0 || y<0 || x>=m || y>=n || vis[x][y]) return {x,++y};
            }
            else if(grid[x][y]=='R')
            {
                y++;
                if(x<0 || y<0 || x>=m || y>=n || vis[x][y]) return {x,--y};
            }
            else if(grid[x][y]=='U')
            {
                x--;
                if(x<0 || y<0 || x>=m || y>=n || vis[x][y]) return {++x,y};
            }
            else{
                x++;
                if(x<0 || y<0 || x>=m || y>=n || vis[x][y]) return {--x,y};
               

            }
        }
        return {x,y};
    }
};
