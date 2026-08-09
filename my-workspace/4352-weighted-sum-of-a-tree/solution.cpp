class Solution {
public:
    long long weightedSum(vector<int>& parent, vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>adj(n);
        int r=-1;
        for(int i=0;i<n;i++)
            {
                if(parent[i]==-1)
                {
                    r=i;
                }
                else{
                    adj[parent[i]].push_back(i);
                }
            }
        vector<int>vis(n,0);
        vis[r]=1;
        int h=1;
        queue<int>q;
        q.push(r);
        while(!q.empty())
            {
                int node=q.front();
                q.pop();
                if(vis[node]>h)
                {
                    h=vis[node];
                }
                for(int v:adj[node])
                    {
                        vis[v]=vis[node]+1;
                        q.push(v);
                    }
            }
        long long ans=0;
        for(int i=0;i<n;i++)
            {
                ans+=(nums[i]*1LL*(h-vis[i]+1));
            }
        return ans;
    }
};
