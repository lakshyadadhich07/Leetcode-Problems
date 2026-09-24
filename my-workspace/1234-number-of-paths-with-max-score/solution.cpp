class Solution {
public:
    const int MOD=1e9+7;
    vector<int>calc(int i,int j,auto &dp,auto &board,int n)
    {
        if(board[i][j]== 'E') return {0,1};
        if(board[i][j]=='X') return {-1000000000,0};
        if(dp[i][j][0]!=-1 && dp[i][j][1]!=-1) return dp[i][j];
        int dx[]={-1,-1,0};
        int dy[]={-1,0,-1};
        int curr=-1,path=0;
        for(int k=0;k<3;k++)
        {
            int x=dx[k]+i;
            int y=dy[k]+j;
            if(x>=0 && y>=0 && x<n && y<n)
            {
                vector<int>ndp=calc(x,y,dp,board,n);
                if(ndp[0]<0) continue;
               if(ndp[0]>curr)
               {
                curr=ndp[0];
                path=ndp[1];
               }
               else if(ndp[0]==curr)
               {
                path=(path+ndp[1])%MOD;
               }
               
            }
        }
        if(curr<0) return dp[i][j]={-1000000000,0};
        int val=(board[i][j]=='S')?0:board[i][j]-'0';
        return dp[i][j]={curr+val,path};
    }
    vector<int> pathsWithMaxScore(vector<string>& board) {
        int n=board.size();
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(n+1,vector<int>(2,-1)));
        vector<int>ans= calc(n-1,n-1,dp,board,n);
        if(ans[0]<0) return {0,0};
        return {ans[0]%MOD,ans[1]};
    }
};
