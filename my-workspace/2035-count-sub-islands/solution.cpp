class Solution {
public:
    bool dfs(int i,int j,vector<vector<int>>& grid1, vector<vector<int>>& grid2,vector<vector<int>>&vis)
    {
        vis[i][j]=1;
         bool f=true;
        if(!grid1[i][j] && grid2[i][j]) f=false;
        int dx[4]={0,1,0,-1};
        int dy[4]={-1,0,1,0};
        for(int k=0;k<4;k++)
        {
            int x=dx[k]+i;
            int y=dy[k]+j;
            if(x>=0 && y>=0 && x<grid1.size() && y<grid1[0].size() && 
            !vis[x][y] && grid2[x][y])
            {
               f=f & dfs(x,y,grid1,grid2,vis);
            }
        }
        return f;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m=grid1.size(),n=grid1[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        int cnt=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!vis[i][j] && grid2[i][j])
                {
                    bool f=dfs(i,j,grid1,grid2,vis);
                    if(f) cnt++;
                }
            }
        }
        return cnt;
    }
};
