class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<vector<bool>>> vis(n, vector<vector<bool>>(m, vector<bool>(health+1,false))); //3d Bool vis array
        queue<tuple<int,int,int>> q;
        q.push({0,0,health});
        vis[0][0][health] = true;
        int dx[4] = {0,1,0,-1};
        int dy[4] = {1,0,-1,0};

        while(!q.empty()){
            auto [i,j,h] = q.front(); q.pop();
            int nh = h - grid[i][j];
            if(nh <= 0) continue;
            if(i==n-1 && j==m-1) return true;
            for(int k=0;k<4;k++){
                int x=i+dx[k], y=j+dy[k];
                if(x>=0 && x<n && y>=0 && y<m && !vis[x][y][nh]){
                    vis[x][y][nh] = true;
                    q.push({x,y,nh});
                }
            }
        }
        return false;
    }
};

