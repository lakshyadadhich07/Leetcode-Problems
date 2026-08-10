class Solution {
public:
    bool winnerSquareGame(int n) {
        int r = sqrt(n);
         if (r * r == n) return true;
        int t=sqrt(n);
        vector<bool>dp(n+1,false);
        for(int i=1;i<=n;i++)
        {
            int t=sqrt(i);
            for(int j=1;j<=t;j++)
            {
                if(!dp[i-j*j])
                {
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[n];
        
    }
};
