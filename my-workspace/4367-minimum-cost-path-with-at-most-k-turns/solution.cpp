class Solution {
public:
    int minCost(vector<vector<int>>& grid, int k) {
        int m=grid.size(),n=grid[0].size();
        vector<vector<vector<int>>>turn(m,vector<vector<int>>(n,vector<int>(4,INT_MAX)));
        priority_queue<tuple<int,int,int,int,int>,vector<tuple<int,int,int,int,int>>,greater<tuple<int,int,int,int,int>>>pq;
        int dx[]={0,0,-1,1};
        int dy[]={-1,1,0,0};
        pq.push({grid[0][0],0,0,0,-1});
        while(!pq.empty())
        {
            auto [c,t,i,j,prev]=pq.top();
            pq.pop();
            if(i==m-1 && j==n-1) return c;
            if(prev!=-1 && turn[i][j][prev]<=t) continue;
            if(prev!=-1) turn[i][j][prev]=t;
            for(int l=0;l<4;l++)
            {
                int x=dx[l]+i;
                int y=dy[l]+j;
                if(x>=0 && x<m && y>=0 && y<n)
                {
                    int nt=t;
                    if(prev!=-1 && prev!=l)
                    {
                        nt++;
                    }
                    if(nt<=k)
                    {
                        pq.push({c+grid[x][y],nt,x,y,l});
                    }
                }
            }
        }
        return -1;
    }
};
