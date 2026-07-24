class DisjointSet {
   
public:
     vector<int>  parent, size;
    DisjointSet(int n) {
        parent.resize(n + 1);
        size.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }
    void unionBySize(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};
class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        DisjointSet ds(n*m);
         int dx[4] = {0,1,0,-1};
        int dy[4] = {1,0,-1,0};
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j])
                {
                   int id=i*n+j;
                   for(int k=0;k<4;k++)
                   {
                    int x=dx[k]+i;
                    int y=dy[k]+j;
                    if(x>=0 && x<m && y>=0 && y<n && grid[x][y])
                    {
                        int nid=x*n+y;
                        ds.unionBySize(id,nid);
                    }
                   }
                }
            }
        }
        int ans=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j])
                {
                    int id=i*n+j;
                    ans=max(ans,ds.size[ds.findUPar(id)]);
                }
            }
        }
        return ans;
    }
};
