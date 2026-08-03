class Solution {
public:
    int findLength(vector<int>& s1, vector<int>& s2) {
        int n=s1.size(),m=s2.size();
        vector<vector<int>>dp(n,vector<int>(m,0));
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(s1[i]==s2[j])
                {
                    if(i>=1 && j>=1) dp[i][j]=1+dp[i-1][j-1];
                    else dp[i][j]=1;
                }
                else{
                    dp[i][j]=0;
                }
                ans=max(ans,dp[i][j]);
            }
        }
        return ans;
    }
};
