class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& h) {
        int r=h.size(),c=h[0].size();
        vector<vector<int>>dist(r,vector<int>(c,1e9));
        dist[0][0]=0;
        priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater
        <tuple<int,int,int>>>pq;
        pq.push({0,0,0});
        int dx[4]={0,1,0,-1};
        int dy[4]={1,0,-1,0};
        while(!pq.empty())
        {
            auto[d,x,y]=pq.top();
            pq.pop();
            if(x==r-1 && y==c-1) return d;
            if(d>dist[x][y]) continue;
            for(int k=0;k<4;k++)
            {
                int nx=x+dx[k];
                int ny=y+dy[k];
                if(nx>=0 && nx<r && ny>=0 && ny<c)
                {
                    int effort=max(d,abs(h[nx][ny]-h[x][y]));
                    if(effort<dist[nx][ny])
                    {
                        dist[nx][ny]=effort;
                        pq.push({effort,nx,ny});
                    }
                    
                }
            }
        }
        return -1;
    }
};
