class Solution {
public:
    long long dfs(int i,vector<vector<int>>&adj,vector<int>&vis)
    {
        vis[i]=1;
        long long cnt=1;
        for(auto &it:adj[i])
        {
            if(!vis[it])
            {
                cnt+=dfs(it,adj,vis);
            }
        }
        return cnt;
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto it:edges)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(n,0);
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            if(!vis[i])
            {
                long long cnt=dfs(i,adj,vis);
                ans+=((n-cnt)*1LL*cnt);
            }
        }
        return ans/2;
    }
};
