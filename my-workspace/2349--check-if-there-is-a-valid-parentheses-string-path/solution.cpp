class Solution {
public:
    bool hasValidPath(vector<vector<char>>& grid) {
        int m=grid.size(),n=grid[0].size();
        if(grid[m-1][n-1]=='('||grid[0][0]!='(') return false;
        if((m+n-1)%2)return false;
        vector<vector<vector<int>>> dp(m, vector<vector<int>>(n, vector<int>(m+n+1, 0)));
        dp[0][0][1] = 1;
        for(int i=0; i<m; i++) {
            for(int j=0; j<n; j++) {
                for(int bal=0; bal<=m+n; bal++) {
                    if(!dp[i][j][bal]) continue;
                    if(i+1 < m) {
                        int nb = bal + (grid[i+1][j]=='(' ? 1 : -1);
                        if(nb >= 0) dp[i+1][j][nb] = 1;
                    }
                    if(j+1 < n) {
                        int nb = bal + (grid[i][j+1]=='(' ? 1 : -1);
                        if(nb >= 0) dp[i][j+1][nb] = 1;
                    }
                }
            }
        }
        return dp[m-1][n-1][0];
    }
};
