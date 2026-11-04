class Solution {
public:
    vector<int>dfs(auto &adj,string &labels,int i,auto &ans)
    {
        vector<int>res(26,0);
        ans[i]=1;
        res[labels[i]-'a']=1;
        for(int j=0;j<adj[i].size();j++)
        {
            if(!ans[adj[i][j]])
            {
                vector<int>temp=dfs(adj,labels,adj[i][j],ans);
                for(int k=0;k<26;k++) res[k]+=temp[k];
            }

        }
        ans[i]=res[labels[i]-'a'];
        return res;
    }
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) {
        vector<vector<int>>adj(n);
        for(auto &it:edges)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>ans(n);
        dfs(adj,labels,0,ans);
        return ans;
    }
};