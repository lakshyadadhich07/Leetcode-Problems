class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>&grid) {
        vector<vector<int>>ans;
        int m=grid.size(),n=grid[0].size();
        if(m==1 && n==1) return {{0,0}};
        vector<vector<int>>vis(m,vector<int>(n,0));
        int cnt=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++){
                    cnt++;
                    bool f1=false,f2=false;
                    queue<pair<int,int>>q;
                     int dx[]={1,0,-1,0};
                    int dy[]={0,-1,0,1};
                    q.push({i,j});
                    vis[i][j]=cnt;
                    while(!q.empty())
                    {
                        auto [r,c]=q.front();
                        q.pop();
                        if(r==0 || c==0) f1=true;
                        if(r==m-1 || c==n-1) f2=true;
                        if(f1 && f2) break;
                        for(int k=0;k<4;k++){
                            int nr=r+dx[k];
                            int nc=c+dy[k];
                            if(nr>=0 && nc>=0 && nr<m && nc<n && vis[nr][nc]!=cnt)
                            {
                                if(grid[nr][nc]<=grid[r][c])
                                {
                                    vis[nr][nc]=cnt;
                                    q.push({nr,nc});
                                }
                            }
                        }
                    }
                    if(f1 && f2) ans.push_back({i,j});
            }
        }
        return ans;
    }
};
