class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        long long n=grid.size();
        long long m=grid[0].size();
        long long t=m*n;
        long long Sn=(t*(t+1))/2;
        long long S2n=(t*(t+1)*(2*t+1))/6;
        long long S=0,S2=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                S+=(long long)grid[i][j];
                S2+=(long long) grid[i][j]* (long long)grid[i][j];
            }
        }
        long long int val1=S-Sn;
        long long val2=S2-S2n;
        val2=val2/val1;
        long long X=(val1+val2)/2;
        long long Y=X-val1;
        return {(int)X,(int)Y};
    }
};
