class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m=grid.size(),n=grid[0].size();
        for(int t=0;t<k;t++)
        {
            vector<vector<int>>temp(m,vector<int>(n,1e9));
            for(int j=0;j<n;j++)
            {
                for(int i=0;i<m;i++)
                {
                    temp[i][(j+1)%n]=grid[i][j];
                }
                
            }
            for(int i=0;i<m;i++)
            {
                temp[(i+1)%m][0]=grid[i][n-1];
            }
            grid=temp;
            
        }
        return grid;
    }
};
