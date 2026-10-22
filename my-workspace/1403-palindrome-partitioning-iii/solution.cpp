class Solution {
public:
    int minsteps(string &s)
    {
        int n=s.size(),cnt=0;
        for(int i=0;i<n/2;i++)
        {
            if(s[i]==s[n-i-1]) continue;
            else cnt++;
        }
        return cnt;
    }
    int palindromePartition(string s, int k) {
        int n=s.size();
        vector<vector<int>>dp(n,vector<int>(k+1,1e9));
        for(int i=0;i<n;i++)
        {
            string t=s.substr(i);
            dp[i][1]=minsteps(t);
        }
        for(int j=2;j<=k;j++)
        {
            for(int i=0;i<=n-j;i++)
            {
            string t="";
            int ans=1e9;
              for(int m=i;m<=n-j;m++)
              {
                t+=s[m];
                ans=min(ans,minsteps(t)+dp[m+1][j-1]);
              }
              dp[i][j]=ans;
            }
        }
        return dp[0][k];
    }
};
