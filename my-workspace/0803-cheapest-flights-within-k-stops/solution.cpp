class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto it:flights)
        {
            adj[it[0]].push_back({it[1],it[2]});
        }
        queue<tuple<int,int,int>>q;
        q.push({0,src,0});
        vector<int>dist(n,1e9);
        dist[src]=0;
        while(!q.empty())
        {
            auto [c,v,d]=q.front();
            q.pop();
            if(c>k) continue;
            for(auto it:adj[v])
            {
                if(d+it.second<dist[it.first] && c<=k)
                {
                    dist[it.first]=d+it.second;
                   q.push({c+1,it.first,dist[it.first]});
                }
            }
        }
        if(dist[dst]==1e9) return -1;
        return dist[dst];
    }
};
