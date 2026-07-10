class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto it:times)
        {
            adj[it[0]].push_back({it[1],it[2]});
        }
        vector<int>t(n+1,1e9);
        t[k]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater
        <pair<int,int>>>q;
        q.push({0,k});
        while(!q.empty())
        {
            auto [x,y]=q.top();
            q.pop();
            for(auto it:adj[y])
            {
                int adjn=it.first;
                int wt=it.second;
                if(wt+x<t[adjn])
                {
                    t[adjn]=wt+x;
                    q.push({wt+x,adjn});
                }
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            if(i==k) continue;
            if(t[i]==1e9) return -1;
            ans=max(ans,t[i]);
        }
        return ans;
    }
};
