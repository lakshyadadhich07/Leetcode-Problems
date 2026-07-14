class Solution {
public:
   void dfs(int node, vector<int> &vis, vector<int> adj[], stack<int> &st) {
        vis[node] = 1;
        for (auto it : adj[node]) {
            if (!vis[it]) {
                dfs(it, vis, adj, st);
            }
        }
        st.push(node);
    }
    void dfs3(int node, vector<int> &vis, vector<int> adjT[], vector<int> &comp) {
        vis[node] = 1;
        comp.push_back(node);
        for (auto it : adjT[node]) {
            if (!vis[it]) {
                dfs3(it, vis, adjT, comp);
            }
        }
    }
    int kosaraju(int V,  vector<pair<int,int>> &edges, vector<vector<int>> &components) {
        vector<int> adj[V];
        for (auto [u,v] : edges) {
            adj[u].push_back(v);
        }

        vector<int> vis(V, 0);
        stack<int> st;
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, vis, adj, st);
            }
        }

        vector<int> adjT[V];
        for (int i = 0; i < V; i++) {
            vis[i] = 0;
            for (auto it : adj[i]) {
                adjT[it].push_back(i);
            }
        }

        int scc = 0;
        while (!st.empty()) {
            int node = st.top();
            st.pop();
            if (!vis[node]) {
                vector<int> comp;
                dfs3(node, vis, adjT, comp);
                components.push_back(comp);
                scc++;
            }
        }
        return scc;
    }
    vector<string> maxNumOfSubstrings(string s) {
        int n=s.size();
        vector<int>first(26,n),last(26,-1);
        for(int i=0;i<n;i++)
        {
            int c=s[i]-'a';
            first[c]=min(first[c],i);
                last[c]=max(last[c],i);
        }
        vector<pair<int,int>>edges;
        for(int c=0;c<26;c++)
        {
            if(last[c]==-1)continue;
            for(int i=first[c];i<=last[c];i++)
            {
                edges.push_back({c,s[i]-'a'});
            }
        }
        vector<vector<int>>components;
        kosaraju(26,edges,components);
        vector<pair<int,int>>interval;
        for(auto comp:components)
        {
            int l=n,r=-1;
            for(auto c:comp)
            {
                if(last[c]==-1) continue;
                l=min(l,first[c]);
                r=max(r,last[c]);
            }
            if(r!=-1 ) interval.push_back({l,r});
        }
        sort(interval.begin(), interval.end(),
     [](auto &a, auto &b){
         if(a.second == b.second)
             return a.first > b.first;
         return a.second < b.second;
     }); //sort by small length
        vector<string>ans;
        int pre=-1;
        for(auto it:interval)
        {
            int l=it.first,r=it.second;
            if(l>pre)
            {
                ans.push_back({s.substr(l,r-l+1)});
                pre=r;
            }

        }
        return ans;
    }
};
