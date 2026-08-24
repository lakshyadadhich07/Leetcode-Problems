class Solution {
public:
    const int MOD=1e9+7;
     vector<long long>dis;
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        dis.resize(n+1,1e17);
        dis[n]=0;
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto &it:edges)
        {
            adj[it[0]].push_back({it[1],it[2]});
             adj[it[1]].push_back({it[0],it[2]});
        }
        priority_queue<pair<long long,long long>,vector<pair<long long,long long>>,greater<pair<long long,long long>>>pq;
        pq.push({0LL,n});
        while(!pq.empty())
        {
            auto [d,node]=pq.top();
            pq.pop();
            
            for(auto &it:adj[node])
            {
                if(dis[it.first]<d) continue;
                if(it.second+d<dis[it.first])
                {
                    dis[it.first]=it.second+d;
                    pq.push({dis[it.first],it.first});
                }
            }
        }
        vector<long long>dp(n+1,0);
        vector<int>nodes(n);
        iota(nodes.begin(),nodes.end(),1);
       sort(nodes.begin(), nodes.end(),
             [&](int a, int b) {
                 return dis[a] > dis[b];
             });
        dp[1]=1;
       for (int &u : nodes)
        {
            for (auto &v :adj[u])
            {
                if (dis[v.first] < dis[u])
                {
                    dp[v.first]=(dp[v.first]+dp[u])%MOD;
                }
            }
        }
        return dp[n];
    }
};
