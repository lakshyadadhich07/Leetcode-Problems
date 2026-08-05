class Solution {
public:
    int distinctSubseqII(string s) {
        int n=s.size();
        int MOD=1e9+7;
        vector<long long>dp(n+1,0);
        vector<int>l(26,-1);
        dp[0]=1;
        for(int i=1;i<=n;i++)
        {
            dp[i]=(2*dp[i-1])%MOD;
            int c=(s[i-1]-'a');
            if(l[c]!=-1)
            {
                dp[i]=(dp[i]-dp[l[c]-1]+MOD)%MOD;
            }
            l[c]=i;
        }
        return (dp[n]-1+MOD)%MOD;
    }
};
