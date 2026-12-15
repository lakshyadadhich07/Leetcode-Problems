class Solution {
public:
    void dfs(int i,int j,auto &vis,auto &land,int &max_r, int &max_c)
    {
        if(i<0 || j<0 || i>=land.size() || j>=land[0].size() || !land[i][j]||vis[i][j])
        {
            return;
        }
        vis[i][j]=true;
        max_r = max(max_r, i);
        max_c = max(max_c, j);
        int dx[]={-1,0,1,0};
        int dy[]={0,1,0,-1};
        for(int k=0;k<4;k++)
        {
            int x=dx[k]+i,y=dy[k]+j;
            dfs(x,y,vis,land,max_r,max_c);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size(),n=land[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        vector<vector<int>>ans;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(!vis[i][j] && land[i][j])
                {
                    int max_r = i, max_c = j;
                    dfs(i,j,vis,land,max_r, max_c);
                    ans.push_back({i,j,max_r,max_c});
                }
            }
        }
        return ans;
    }
};