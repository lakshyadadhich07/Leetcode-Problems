class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int m=matrix.size(),n=matrix[0].size();
        vector<vector<int>>dp(m+1,vector<int>(n+1,0));
        int ans=0;
        for(int i=m-1;i>=0;i--)
        {
            for(int j=n-1;j>=0;j--)
            {
                if(matrix[i][j]=='1')
                {
                    dp[i][j]=1+min({dp[i+1][j+1],dp[i+1][j],dp[i][j+1]});
                    ans=max(ans,dp[i][j]);
                }
            }
        }
        return ans*ans;
    }
};
