class Solution {
public:
void dfs(int i,int j,vector<vector<int>>& board,vector<vector<int>>&vis)
    {
        if(i<0 || i>=board.size() || j<0 || j>=board[0].size()||vis[i][j] || board[i][j]==0) return;
        vis[i][j]=1;
        dfs(i-1,j,board,vis);
         dfs(i,j-1,board,vis);
          dfs(i+1,j,board,vis);
           dfs(i,j+1,board,vis);
    }
    int numEnclaves(vector<vector<int>>& board) {
         int m=board.size(),n=board[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i==0 || j==0 || i==m-1 || j==n-1)
                {
                    if(board[i][j]==1)
                    {
                        dfs(i,j,board,vis);
                    }
                }
            }
        }
        int cnt=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(vis[i][j]==0 && board[i][j]==1)
                {
                    cnt++;
                }
            }
        }
        return cnt;
       
    }
};
