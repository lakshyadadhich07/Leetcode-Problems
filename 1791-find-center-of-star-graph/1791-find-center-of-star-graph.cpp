class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<vector<int>>adj(n+1);
        for(auto it:edges)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
            if(adj[it[0]].size()==n-1) return it[0];
            if(adj[it[1]].size()==n-1) return it[1];
        }
        return -1;
    }
};