class DisjointSet {
public:
    vector<int> rank, parent, size;
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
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
    
    void unionByRank(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        }
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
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
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        DisjointSet ds(n*n);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==0) continue;
                int dx[]={-1,0,1,0};
                int dy[]={0,-1,0,1};
                for(int k=0;k<4;k++)
                {
                     int r=i+dx[k];
                     int c=j+dy[k];
                     if(r>=0 && c>=0 && r<n && c<n && grid[r][c]==1)
                     {
                        int node=n*i+j;
                        int adjnode=n*r+c;
                        ds.unionBySize(node,adjnode);

                     }
                }
            }
        }
        int maxi=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1) continue;
                 int dx[]={-1,0,1,0};
                int dy[]={0,-1,0,1};
                set<int>st;
                for(int k=0;k<4;k++)
                {
                     int r=i+dx[k];
                     int c=j+dy[k];
                     if(r>=0 && c>=0 && r<n && c<n && grid[r][c]==1)
                     {
                        int adjnode=n*r+c;
                        st.insert(ds.findUPar(adjnode));

                     }
                }
                int tot=0;
                for(auto it:st)
                {
                    tot+=ds.size[it];
                }
                maxi=max(maxi,tot+1);
            }
        }
        for(int i=0;i<n*n;i++)
        {
            maxi=max(maxi,ds.size[ds.findUPar(i)]);
        }
        return maxi;
    }
};
