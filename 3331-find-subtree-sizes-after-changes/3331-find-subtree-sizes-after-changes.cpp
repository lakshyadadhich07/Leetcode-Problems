class Solution {
public:
    void dfs1(int u,string &s,auto &adj,auto &last,auto &nparent)
    {
        int c=s[u]-'a';
        int prev=last[c];
        if(prev!=-1)
        {
            nparent[u]=prev;
        }
        last[c]=u;
        for(auto &v:adj[u])
        {
            dfs1(v,s,adj,last,nparent);
        }
        last[c]=prev;
    }
    int dfs2(int u,auto &nadj,auto &ans)
    {
        int sz=1;
        for(auto &v:nadj[u])
        {
            sz+=dfs2(v,nadj,ans);
        }
        return ans[u]=sz;
    }
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n=parent.size();
        vector<vector<int>>adj(n);
        for(int i=1;i<n;i++)
        {
            adj[parent[i]].push_back(i);
        }
        vector<int>nparent=parent;
        vector<int>last(26,-1);
        dfs1(0,s,adj,last,nparent);
        vector<vector<int>>nadj(n);
        for(int i=1;i<n;i++)
        {
            nadj[nparent[i]].push_back(i);
        }
        vector<int>ans(n);
        dfs2(0,nadj,ans);
        return ans;
    }
};