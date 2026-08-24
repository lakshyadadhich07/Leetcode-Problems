class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>>ans(n);
        vector<vector<int>>adj(n);
        vector<int>ind(n);
        for(auto it:edges)
        {
            adj[it[0]].push_back(it[1]);
            ind[it[1]]++;
        }
        queue<int>q;
        vector<bitset<1000>>a(n);
        for(int i=0;i<n;i++)
        {
            if(ind[i]==0) q.push(i);
        }
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            for(int v:adj[node])
            {
                a[v]|=a[node];
                a[v][node]=1;
                ind[v]--;
                if(ind[v]==0) q.push(v);
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(a[i][j]==1) ans[i].push_back(j);
            }
        }
        return ans;
    }
};
