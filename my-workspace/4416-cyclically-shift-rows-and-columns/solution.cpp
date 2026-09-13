class Solution {
public:
    vector<vector<int>> cyclicShift(int n, vector<vector<int>>& grid, vector<int>& rowShift, vector<int>& colShift) {
        vector<vector<int>>ans=grid;
        for(int i=0;i<rowShift.size();i++)
        {
            for(int j=0;j<n;j++)
            {
                ans[i][(j-rowShift[i]+n)%n]=grid[i][j];
            }
            grid=ans;
        }
        for(int j=0;j<colShift.size();j++)
        {
            for(int i=0;i<n;i++)
            {
                ans[(i-colShift[j]+n)%n][j]=grid[i][j];
            }
            grid=ans;
        }
        return ans;
    }
};
