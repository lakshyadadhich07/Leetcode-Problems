class Solution {
public:
    long long minCost(int m, int n, vector<vector<int>>& penalty) {
        priority_queue<tuple<long long,int,int,int>,vector<tuple<long long,int,int,int>>,greater<tuple<long long,int,int,int>>>pq;
        long long INF=1e18;
        vector<vector<vector<long long>>>dist(m,vector<vector<long long>>(n,vector<long long>(2,INF)));
        pq.push({1,0,0,1});
        dist[0][0][1]=1LL;
        int dx[4]={1,0,-1,0};
        int dy[4]={0,1,0,-1};
        while(!pq.empty())
            {
                auto [c,i,j,p]=pq.top();
                pq.pop();
                if(i==m-1 && j==n-1) return c;
                if(c>dist[i][j][p]) continue;
                int np=1-p;
                long long w=c+penalty[i][j];
                if(w<dist[i][j][np])
                {
                    dist[i][j][np]=w;
                    pq.push({w,i,j,np});
                }
                for(int k=0;k<4;k++)
                    {
                        int x=i+dx[k];
                        int y=j+dy[k];
                        if(x>=0 && x<m && y>=0 && y<n)
                        {
                            long long cost=(x+1)*1LL*(y+1)+c;
                            bool f=false;
                            if(p==1 && (k==0 || k==1)) f=true;
                            if(p==0 && (k==3 || k==2)) f=true;
                            if(!f) cost+=penalty[i][j];
                            if(cost<dist[x][y][np])
                            {
                                dist[x][y][np]=cost;
                                pq.push({cost,x,y,np});
                            }
                        }
                    }
            }
        return -1;
        
    }
};
