class Solution {
public:
    const int MOD=1e9+7;
    int dp[10002][5];
    int dfs(int i,int j,string &s,vector<char>&pat,auto &dp)
    {
        if(j==5) return 1;
        if(i>=s.size()) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int p=0,np=0;
        if(s[i]==pat[j] || j==2) p=dfs(i+1,j+1,s,pat,dp);
        np=dfs(i+1,j,s,pat,dp);
        return dp[i][j]=(p%MOD+np%MOD)%MOD;
    }
    int countPalindromes(string s) {
        if(s.size()<5) return 0;
        int n=s.size();
        int cnt=0;
        for(int i=0;i<=9;i++)
        {
            for(int j=0;j<=9;j++)
            {
                char x=i+'0',y=j+'0';
                vector<char>pat={x,y,0,y,x};
                memset(dp,-1,sizeof(dp));
                cnt+=dfs(0,0,s,pat,dp)%MOD;
                cnt%=MOD;
            }
        }
        return cnt;
    }
};
