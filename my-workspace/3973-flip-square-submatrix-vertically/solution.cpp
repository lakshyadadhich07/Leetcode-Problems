class Solution {
public:
    vector<vector<int>> reverseSubmatrix(vector<vector<int>>& grid, int x, int y, int k) {
        vector<vector<int>>temp;
        for(int i=x;i<x+k;i++)
        {
            vector<int>a;
            for(int j=y;j<y+k;j++)
            {
                a.push_back(grid[i][j]);
            }
            temp.push_back(a);
           
        }
        reverse(temp.begin(),temp.end());
        int r=temp.size(),c=temp[0].size();
        for(int i=x;i<x+k;i++)
        {
            for(int j=y;j<y+k;j++)
            {
                grid[i][j]=temp[i-x][j-y];
               
            }
            
        }
        return grid;
    }
};
