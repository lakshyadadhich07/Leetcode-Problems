class Solution {
public:
    bool dfs(int src, int t, vector<vector<int>>& adj, vector<int>& vis) {
        if (src == t) return true;
        vis[src] = 1;
        for (int n : adj[src]) {
            if (!vis[n]) {
                if (dfs(n, t, adj, vis)) return true;
            }
        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<vector<int>>adj(n+1);
       for (auto &e : edges) {
            int u = e[0], v = e[1];
            vector<int> vis(n+1, 0);
            if (!adj[u].empty() && !adj[v].empty() && dfs(u, v, adj, vis)) {
                return e; 
            }
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return {};
    }
};
