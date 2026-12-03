class Solution {
public:
    //you can get this is a graph problem (toposort)
    vector<int> topo(vector<vector<int>>& adj, vector<int>& indeg)
    {
        int n=adj.size();
        queue<int> q;
        for(int i=0;i<n;i++)
        {
            if(indeg[i]==0) q.push(i);
        }
        vector<int>ans;
        while(!q.empty())
        {
            int u=q.front();
            q.pop();
            ans.push_back(u);
            for(int v:adj[u])
            {
                indeg[v]--;
                if(indeg[v]==0) q.push(v);
            }
        }
        if(ans.size()!=n) return {};
        return ans;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++)
        {
            if(group[i]==-1) group[i]=m++;
        }
        vector<vector<int>> itemAdj(n), groupAdj(m);
        vector<int> itemIndeg(n,0), groupIndeg(m,0);
        for(int i=0;i<n;i++)
        {
            for(int prev:beforeItems[i])
            {
                itemAdj[prev].push_back(i);
                itemIndeg[i]++;
                if(group[prev]!=group[i])
                {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndeg[group[i]]++;
                }
            }
        }
        vector<int> item=topo(itemAdj,itemIndeg);
        vector<int> groups=topo(groupAdj,groupIndeg);
        if(item.empty() || groups.empty()) return {};
        vector<vector<int>> buckets(m);
        for(int i:item)
        {
            buckets[group[i]].push_back(i);
        }
        vector<int>ans;
        for(int g:groups)
        {
            for(int it:buckets[g])
            {
                ans.push_back(it);
            }
        }
        return ans;
    }
};