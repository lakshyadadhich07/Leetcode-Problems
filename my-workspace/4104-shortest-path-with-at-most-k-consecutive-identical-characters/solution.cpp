class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto &it:edges){
            adj[it[0]].push_back({it[1],it[2]});
        }
        vector<vector<int>>dist(n,vector<int>(k+1,1e9));
        dist[0][1]=0;
        priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>>pq;
        pq.push({0,0,1});
        while(!pq.empty())
        {
            auto [d,node,cnt]=pq.top();
            pq.pop();
            if(d>dist[node][cnt]) continue;
            for(auto &v:adj[node]){
                int ncnt=(labels[node]==labels[v.first])?cnt+1:1;
                if(ncnt<=k){
                    if(d+v.second<dist[v.first][ncnt]){
                        dist[v.first][ncnt]=d+v.second;
                        pq.push({dist[v.first][ncnt],v.first,ncnt});
                    }
                }
            }
        }
        int ans=1e9;
        for(int i=1;i<=k;i++){
            ans=min(ans,dist[n-1][i]);
        }
        return ans==1e9?-1:ans;
    }
};
