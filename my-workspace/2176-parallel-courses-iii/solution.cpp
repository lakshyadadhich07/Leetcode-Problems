class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>>adj(n+1);
        vector<int>maxt(n+1,0),ind(n+1);
        for(auto &e:relations)
        {
            adj[e[0]].push_back(e[1]);
            ind[e[1]]++;
        }
        queue<int>q;
        for(int i=1;i<=n;i++)
        {
            if(ind[i]==0){
                q.push(i);
                maxt[i]=time[i-1];
            }
        }
        while(!q.empty())
        {
            int u=q.front();
            q.pop();
            for(auto &v:adj[u])
            {
                maxt[v]=max(maxt[v],maxt[u]+time[v-1]);
                ind[v]--;
                if(ind[v]==0)
                {
                    q.push(v);
                }
            }
        }
        int maxi=0;
        for(int i=1;i<=n;i++)
        {
            maxi=max(maxi,maxt[i]);
        }
        return maxi;
    }
};
