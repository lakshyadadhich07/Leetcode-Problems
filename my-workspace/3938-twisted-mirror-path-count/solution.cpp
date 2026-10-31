class Solution {
public:
    int uniquePaths(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        vector<vector<vector<pair<int,int>>>>go(m,vector<vector<pair<int, int>>>(n,vector<pair<int, int>>(2,{-2,-2})));
        int MOD = 1e9 + 7;
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                for (int d = 0; d < 2; d++) {
                    if (i == m - 1 && j == n - 1) {
                        go[i][j][d] = {i, j};
                    } else if (grid[i][j] == 0) {
                        go[i][j][d] = {i, j};
                    } else {
                        if (d == 0) {
                            if (i + 1 < m) go[i][j][0] = go[i + 1][j][1];
                            else go[i][j][0] = {-1, -1};
                        } else {
                            if (j + 1 < n) go[i][j][1] = go[i][j + 1][0];
                            else go[i][j][1] = {-1, -1};
                        }
                    }
                }
            }
        }
        vector<vector<int>> dp(m, vector<int>(n, 0));
        dp[0][0]=1;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++)
            {
                if(!dp[i][j]) continue;
                if (j+1<n){
                    auto [r, c] = go[i][j + 1][0];
                    if (r != -1) {
                        dp[r][c] = (dp[r][c] + dp[i][j]) % MOD;
                    }
                }
                if (i+1<m) {
                    auto [r, c] = go[i + 1][j][1];
                    if (r != -1) {
                        dp[r][c] = (dp[r][c] + dp[i][j]) % MOD;
                    }
                }
            }
        }
        return dp[m-1][n-1];

    }
};
