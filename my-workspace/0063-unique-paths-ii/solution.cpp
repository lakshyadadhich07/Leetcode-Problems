class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& o) {
        int m=o.size(),n=o[0].size();
        if(o[0][0]|| o[m-1][n-1]) return 0;
        vector<vector<int>>dp(m,vector<int>(n,0));
        dp[0][0]=1;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i==0 &&j==0) continue;
                if(o[i][j]){
                    dp[i][j]=0;
                    continue;
                } 
                int up=0,down=0;
                if(i-1>=0) up=dp[i-1][j];
                if(j-1>=0)  down=dp[i][j-1];
                dp[i][j]=up+down;
            }
        }
        return dp[m-1][n-1];
    }
};
