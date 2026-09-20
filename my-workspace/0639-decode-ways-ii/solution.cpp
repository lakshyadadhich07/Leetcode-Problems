class Solution {
public:
    const int MOD=1e9+7;
    int numDecodings(string s) {
        int n=s.size();
       vector<long long>dp(n+1,0);
       dp[0]=1;
       if(s[0]=='0') return 0;
       else if(s[0]=='*') dp[1]=9;
       else dp[1]=1;
       for(int i=2;i<=n;i++)
       {
             if(s[i-1] == '*') {
                dp[i] = (dp[i] + 9 * dp[i-1]) % MOD;
            } else if(s[i-1] != '0') {
                dp[i] = (dp[i] + dp[i-1]) % MOD;
            }
            if(s[i-2] == '*' && s[i-1] == '*') {
                //11-19 and 21-26
                dp[i] = (dp[i] + 15 * dp[i-2]) % MOD;
            } else if(s[i-2] == '*') {
                if(s[i-1] >= '0' && s[i-1] <= '6')
                    dp[i] = (dp[i] + 2 * dp[i-2]) % MOD;
                else
                    dp[i] = (dp[i] + dp[i-2]) % MOD; 
            } else if(s[i-1] == '*') {
                if(s[i-2] == '1')
                    dp[i] = (dp[i] + 9 * dp[i-2]) % MOD;
                else if(s[i-2] == '2')
                    dp[i] = (dp[i] + 6 * dp[i-2]) % MOD;
            } else {
                int val = (s[i-2]-'0')*10 + (s[i-1]-'0');
                if(val >= 10 && val <= 26)
                    dp[i] = (dp[i] + dp[i-2]) % MOD;
            }
       }
       return dp[n];
    }
};
