class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        queue<pair<int,int>> q;
        int fresh = 0;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 2) {
                    q.push({i,j});
                }
                else if(grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        if(fresh == 0) return 0; 

        int tm = 0;
        int drow[] = {-1,0,1,0};
        int dcol[] = {0,1,0,-1};

        while(!q.empty()) {
            int sz = q.size();
            bool rotted = false;
            for(int k=0; k<sz; k++) {
                auto [r,c] = q.front(); q.pop();
                for(int i=0; i<4; i++) {
                    int nr = r + drow[i];
                    int nc = c + dcol[i];
                    if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==1) {
                        grid[nr][nc] = 2;
                        q.push({nr,nc});
                        fresh--;
                        rotted = true;
                    }
                }
            }
            if(rotted) tm++;
        }
        return fresh==0 ? tm : -1;
    }
};

