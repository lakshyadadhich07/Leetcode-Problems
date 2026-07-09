class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>d(n,vector<int>(n,1e9));
        for(int i=0;i<n;i++)
        {
            d[i][i]=0;
        }
        for(auto it:edges)
        {
            d[it[0]][it[1]]=it[2];
            d[it[1]][it[0]]=it[2];
        }
        for(int via=0;via<n;via++)
        {
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<n;j++)
                {
                    d[i][j]=min(d[i][via]+d[via][j],d[i][j]);
                }
            }
        }
        int mini=INT_MAX,ans=-1;
        for(int i=0;i<n;i++)
        {
            int cnt=0;
            for(int j=0;j<n;j++)
            {
                if(i==j) continue;
                if(d[i][j]<=distanceThreshold) cnt++;
            }
            if(mini>=cnt)
            {
                mini=cnt;
                ans=i;
            }
        }
        return ans;
    }

};
