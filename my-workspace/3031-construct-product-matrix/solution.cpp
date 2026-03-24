class Solution {
public:
    vector<vector<int>> constructProductMatrix(vector<vector<int>>& grid) {
       
        int n=grid.size(),m=grid[0].size();
         vector<vector<int>>ans(n,vector<int>(m));
        vector<int> flat;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            flat.push_back(grid[i][j]);
        }
    }

    int sz = n * m;
    vector<long long> pref(sz+1, 1), suff(sz+1, 1);
    //pref[0] = 1;
    for (int i = 0; i < sz; i++) {
        pref[i+1] = (pref[i] * flat[i])%12345;
    }
    //suff[sz-1] = 1;
    for (int i = sz-1; i >= 0; i--) {
        suff[i] = (suff[i+1] *flat[i])%12345;
    }

        int k=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                 ans[i][j] = (pref[k] * suff[k + 1]) % 12345;
                k++;

            }
        }
        return ans;
    }
};
