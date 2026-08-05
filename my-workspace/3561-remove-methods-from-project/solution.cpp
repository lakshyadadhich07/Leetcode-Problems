class Solution {
public:
    void dfs(int k,vector<vector<int>>&adj,vector<int>&vis,unordered_set<int>&st)
    {
        vis[k]=1;
        st.insert(k);
        if(adj[k].size()==0) return;
        for(auto it:adj[k])
        {
            if(!vis[it])
            {
                dfs(it,adj,vis,st);
            }
        }
    }
    bool dfs1(int k,vector<vector<int>>&adj,vector<int>&vis,unordered_set<int>&st)
    {
        vis[k]=1;
        for(auto it:adj[k])
        {
            if(!vis[it])
            {
                if(dfs1(it,adj,vis,st)==false) return false;
            }
            else if(st.count(it))
            {
                return false;
            }
        }
        return true;
    }
    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        vector<vector<int>>adj(n);
        for(auto it:invocations)
        {
            adj[it[0]].push_back(it[1]);
        }
        vector<int>vis(n,0);
        unordered_set<int>st;
        dfs(k,adj,vis,st);
        if(st.size()==n) return {};
        bool f=true;
        for(int i=0;i<n;i++)
        {
            if(!vis[i])
            {
                f=f&dfs1(i,adj,vis,st);
                if(!f) break;
            }
        }
        vector<int>ans;
        if(!f)
        {
            st.clear();
        }
        for(int i=0;i<n;i++)
        {
            if(!st.count(i))
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
