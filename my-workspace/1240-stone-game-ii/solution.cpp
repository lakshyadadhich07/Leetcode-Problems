class Solution {
public:
    int stoneGameII(vector<int>& piles) {
        int n=piles.size();
        vector<int>s(n+1,0);
        for(int i=n-1;i>=0;i--)
        {
            s[i]=s[i+1]+piles[i];
        }
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        function<int(int,int)>calc=[&](int i,int M){
            if(i>=n) return 0;
            if(dp[i][M]!=-1) return dp[i][M];
            int tot=0;
            for(int x=1;x<=2*M && x+i<=n;x++)
            {
                tot=max(tot,s[i]-calc(i+x,max(M,x)));
            }
            return dp[i][M]=tot;
        };
        return calc(0,1);
    }
};
