class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
         long long sum=0;
        for(int i=0;i<n;i++)
        {
           
            for(int j=0;j<m;j++)
            {
                sum+=grid[i][j];
            }
        }
        if(sum%2!=0) return false;
        long long half=sum/2;
        long long rowSum = 0;
        for (int i = 0; i < n-1; i++) {
            for (int j = 0; j < m; j++) rowSum += grid[i][j];
            if (rowSum == half) return true;
        }
         long long colSum = 0;
        for (int j = 0; j < m-1; j++) {
            for (int i = 0; i < n; i++) colSum += grid[i][j];
            if (colSum == half) return true;
        }
        return false;

    }
};
