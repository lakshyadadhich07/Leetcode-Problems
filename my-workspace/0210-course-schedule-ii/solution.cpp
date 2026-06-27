class Solution {
public:
    vector<int> findOrder(int num, vector<vector<int>>& pre) {
         vector<vector<int>>adj(num);
        vector<int>indeg(num,0);
        for(int i=0;i<pre.size();i++)
        {
            adj[pre[i][1]].push_back(pre[i][0]);
           indeg[pre[i][0]]++;
        }
        queue<int>q;
        for(int i=0;i<num;i++)
        {
            if(indeg[i]==0) q.push(i);
        }
        vector<int>t;
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            t.push_back(node);
            for(auto it:adj[node])
            {
                indeg[it]--;
                if(indeg[it]==0) q.push(it);
            }
        }
       if(t.size()==num) return t;
        return {};
    }
};
