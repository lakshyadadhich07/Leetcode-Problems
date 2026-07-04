class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        int mini=INT_MAX;
        vector<vector<pair<int,int>>>graph(n+1);
        for(auto it:roads)
        {
            int a=it[0];
            int b=it[1];
            int dis=it[2];
            graph[a].push_back({b,dis});
            graph[b].push_back({a,dis});
        }
        vector<bool>vis(n+1,false);
        queue<int>q;
        q.push(1);
        vis[1]=true;
        while(!q.empty())
        {
            int t=q.front();
            q.pop();
            for(auto v:graph[t])
            {
                mini=min(mini,v.second);
                if(!vis[v.first])
                {
                    vis[v.first]=true;
                    q.push(v.first);
                }
            }
        }
        return mini;
    }
};
