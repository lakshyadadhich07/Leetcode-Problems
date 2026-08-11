class Solution {
public:
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n=quiet.size();
        vector<vector<int>>adj(n);
        vector<int>ans(n),ind(n);
        for(auto &it:richer)
        {
            adj[it[0]].push_back(it[1]);
            ind[it[1]]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            if(ind[i]==0) q.push(i);
        }
        for(int i=0;i<n;i++) ans[i]=i;
        while(!q.empty())
        {
            int v=q.front();
            q.pop();
            for(auto &it:adj[v])
            {
                ind[it]--;
                if(quiet[ans[v]]<quiet[ans[it]])
                {
                    ans[it]=ans[v];
                }
                if(ind[it]==0) q.push(it);
            }
        }
        return ans;
    }
};
