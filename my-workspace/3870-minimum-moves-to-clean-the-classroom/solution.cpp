class Solution {
public:
    int minMoves(vector<string>& grid, int energy) {
        int cnt=0;
      int m=grid.size(),n=grid[0].size(),x,y;
      vector<vector<int>>id(m,vector<int>(n,-1));
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)
        {
            if(grid[i][j]=='L'){
                id[i][j]=cnt++;
            } 
            if(grid[i][j]=='S')
            {
                x=i; y=j;
            }
        }
      }
      vector<vector<vector<int>>>maxi(m,vector<vector<int>>(n,vector<int>((1<<cnt)+1,-1)));
      maxi[x][y][0]=energy;
      queue<tuple<int,int,int,int,int>>q;
      int dx[]={1,0,-1,0};
      int dy[]={0,-1,0,1};
       q.push({x,y,0,energy,0});
       while(!q.empty())
       {
         auto [r,c,mask,e,steps]=q.front();
         q.pop();
         if(mask==(1<<cnt)-1) return steps;
         if(e<maxi[r][c][mask]) continue;
        for(int k=0;k<4;k++)
        {
            int nr=r+dx[k];
            int nc=c+dy[k];
            if(nr>=0 && nr<m && nc>=0 && nc<n)
            {
                if(grid[nr][nc]=='X') continue;
                    int ne = e - 1;
                    if(ne<0) continue;
                    int nmask = mask; 
                    if(grid[nr][nc]=='R')
                    {
                        ne=energy;
                    }
                    if(grid[nr][nc]=='L') nmask|=(1<<id[nr][nc]);
                if(ne>maxi[nr][nc][nmask])
                {
                    maxi[nr][nc][mask]=ne;
                q.push({nr,nc,nmask,ne,steps+1});
                    
                }
            }
        }
       }
       return -1;
    }
};
