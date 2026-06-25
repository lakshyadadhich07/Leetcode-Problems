class Solution {
public:
   bool dfs(int node,vector<vector<int>> &adj, vector<int>&vis, vector<int>&pathvis,vector<int>&res)
    {
        vis[node]=1;
        pathvis[node]=1;
        for(auto it:adj[node])
        {
            if(!vis[it])
            {
                if(!dfs(it,adj,vis,pathvis,res))
                {
                    res[node]=1;
                    pathvis[node]=0;
                    return false;
                };
            }
            else if(pathvis[it])
            {
               res[node]=1;
               pathvis[node]=0;
               return false;
            }
            else if(res[it]==1)
            {
                res[node]=1;
                pathvis[node]=0;
                return false;
            }

        }
        pathvis[node]=0;
       return true;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V=graph.size();
        vector<int>vis(V,0),pathvis(V,0);
        vector<int>res(V,0);
        for(int i=0;i<V;i++)
        {
            if(!vis[i])
            {
                dfs(i,graph,vis,pathvis,res);
            }
        }
        vector<int>ans;
        for(int i=0;i<V;i++)
        {
            if(res[i]==0) ans.push_back(i);
           
        }
        return ans;
       
    }
};
