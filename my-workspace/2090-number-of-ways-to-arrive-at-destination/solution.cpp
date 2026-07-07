class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<long long ,long long>>>adj(n);
        const int MOD=1e9+7;
        for(auto it:roads)
        {
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],it[2]});
        }
        vector<long long >dist(n,LLONG_MAX);
        vector<long long >cnt(n,0);
        priority_queue<pair<long long,long long>,vector<pair<long long ,long long>>,greater<pair<long long,long long>>>pq;
        dist[0]=0;
        pq.push({0,0});
        cnt[0]=1;
        while(!pq.empty())
        {
            auto [d,v]=pq.top();
            pq.pop();
            for(auto it:adj[v])
            {
                long long node=it.first;
                long long dis=it.second;
                
                if(dis+d<dist[node])
                {
                    dist[node]=dis+d;
                    cnt[node]=cnt[v];
                    pq.push({dist[node],node});
                }
                else if(dis+d==dist[node])
                {
                    cnt[node]=(cnt[v]+cnt[node])%MOD;
                }
            }
        }
        return cnt[n-1];
    }
};
