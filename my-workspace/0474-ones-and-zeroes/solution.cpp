class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
         vector<vector<int>> dp(m+1, vector<int>(n+1, 0));
        for(auto &s : strs)
        {
           int c1=count(s.begin(),s.end(),'0');
            int c2=count(s.begin(),s.end(),'1');
            for(int i = m; i>=c1;i--)
            {
                for(int j=n;j>=c2;j--)
                {
                    dp[i][j] = max(dp[i][j], 1 + dp[i-c1][j-c2]);
                }
            }
        }
        return dp[m][n];
    }
};
