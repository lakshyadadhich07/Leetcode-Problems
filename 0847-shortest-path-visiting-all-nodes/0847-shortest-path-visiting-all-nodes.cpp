class Solution {
public:
    int shortestPathLength(vector<vector<int>>& graph) {
        int n=graph.size();
        if(n<=2) return n-1;
        int tot=(1LL<<n)-1;
        vector<vector<bool>>vis(n,vector<bool>(tot+1,false));
        queue<tuple<int,int,int>>q;
        for(int i=0;i<n;i++)
        {
            q.push({i,1LL<<i,0});
        }
        while(!q.empty())
        {
            auto [node,mask,d]=q.front();
            q.pop();
            if(mask==tot) return d;
            for(auto &i:graph[node])
            {
                int nmask=1LL<<i|mask;
                if(!vis[i][nmask])
                {
                    vis[i][nmask]=true;
                    q.push({i,nmask,d+1});
                }
            }
        }
        return -1;
    }
};