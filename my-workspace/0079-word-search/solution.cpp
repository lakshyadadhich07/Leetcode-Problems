class Solution {
public:
    bool dfs(int i,int j,int k,vector<vector<char>>& board, vector<vector<int>>&vis,string word)
    {
        if(k==word.size()) return true;
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size() || vis[i][j]) return false;
        if(k<word.size() && word[k]!=board[i][j]) return false;
        vis[i][j]=1;
        
        int dx[]={1,0,-1,0};
        int dy[]={0,1,0,-1};
        for(int t=0;t<4;t++)
        {
            int x=dx[t]+i;
            int y=dy[t]+j;
            if(dfs(x,y,k+1,board,vis,word))
            {
                vis[i][j]=0;
                return true;
            }
            
        }
        vis[i][j]=0;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size(),n=board[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        string ans="";
        int j=0;
        bool x=false;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!vis[i][j])x|=dfs(i,j,0,board,vis,word);
                if(x==true) return true;
            }
        }
        return x;
    }
};
