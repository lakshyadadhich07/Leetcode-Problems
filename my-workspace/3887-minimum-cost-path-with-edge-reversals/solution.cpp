class Solution {
public:
    int minCost(int n, vector<vector<int>>& edges) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>dis(n,1e9);
        dis[0]=0;
        vector<vector<pair<int,int>>>adj(n);
        for(auto &it:edges)
        {
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],2*it[2]});
        }
        pq.push({0,0});
        vector<bool>vis(n,false);
        while(!pq.empty())
        {
            int u=pq.top().second;
            pq.pop();
            if(vis[u]) continue;
            vis[u]=true;
            for(auto [v,w]:adj[u])
            {
                if(dis[u]+w<dis[v])
                {
                    dis[v]=dis[u]+w;
                    pq.push({dis[v],v});
                }
            }
        }
        if(dis[n-1]==1e9) return -1;
        return dis[n-1];
    }
};
