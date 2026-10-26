class Solution {
public:
    int m,n;
    long long dfs(int i,int j,auto &grid)
    {
        if(grid[i][j]==0) return 0;
        long long ans=0;
        ans+=grid[i][j];
        grid[i][j]=0;
        vector<vector<int>>arr={{-1,0},{0,1},{0,-1},{1,0}};
        for(int k=0;k<4;k++)
        {
            int x=arr[k][0]+i,y=arr[k][1]+j;
            if(x>=0 && x<grid.size() && y>=0 && y<grid[0].size() && grid[x][y]>0)
            {
                ans+=dfs(x,y,grid);
            }
        }
        return ans;
    }
    int countIslands(vector<vector<int>>& grid, int k) {
         m=grid.size(),n=grid[0].size();
        int cnt=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                long long ans;
               if(grid[i][j]>0){ 
                ans=dfs(i,j,grid);
               if(ans%k==0) cnt++;
               }
            }
        }
        return cnt;
    }
};
