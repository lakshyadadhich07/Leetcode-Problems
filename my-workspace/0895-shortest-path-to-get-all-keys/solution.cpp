class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {
        int cnt=0;
      int m=grid.size(),n=grid[0].size(),x,y;
    //   vector<vector<int>>id(m,vector<int>(n,-1));
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)
        {
            if(grid[i][j]=='@')
            {
                x=i; y=j;
            }
            else if (grid[i][j]>='a' && grid[i][j]<='f') cnt++;
        }
      }
      vector<vector<vector<int>>>maxi(m,vector<vector<int>>(n,vector<int>((1<<cnt)+1,-1)));
      maxi[x][y][0]=0;
      queue<tuple<int,int,int,int>>q;
      int dx[]={1,0,-1,0};
      int dy[]={0,-1,0,1};
       q.push({x,y,0,0});
       while(!q.empty())
       {
         auto [r,c,mask,steps]=q.front();
         q.pop();
         if(mask==(1<<cnt)-1) return steps;
        for(int k=0;k<4;k++)
        {
            int nr=r+dx[k];
            int nc=c+dy[k];
            if(nr>=0 && nr<m && nc>=0 && nc<n)
            {
                if(grid[nr][nc]=='#') continue;
                if( grid[nr][nc]>='A' && grid[nr][nc]<='F' && !(mask&(1<<(grid[nr][nc]-'A')))) continue; 
                    int nmask = mask;
                    if(grid[nr][nc]>='a' && grid[nr][nc]<='f') nmask|=1<<(grid[nr][nc]-'a');
                if(maxi[nr][nc][nmask]==-1)
                {
                    maxi[nr][nc][mask]=steps+1;
                    q.push({nr,nc,nmask,steps+1});
                }
            }
        }
       }
       return -1;
    }
};
