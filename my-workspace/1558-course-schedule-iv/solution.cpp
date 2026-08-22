class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<int>>adj(n);
        vector<int>ind(n,0);
        for(auto&it:prerequisites)
        {
            adj[it[0]].push_back(it[1]);
            ind[it[1]]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            if(ind[i]==0) q.push(i);
        }
        vector<bitset<100>>r(n);
        while(!q.empty())
        {
            int u=q.front(); q.pop();
            for(int v:adj[u])
            {
                r[v]|=r[u];
                r[v][u]=1;
                ind[v]--;
                if(ind[v]==0) q.push(v);
            }
        }
        vector<bool>ans;
        for(auto &it:queries)
        {
            ans.push_back(r[it[1]][it[0]]);
        }
        return ans;
    }
};
