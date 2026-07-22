class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& mat) {
         int n=mat.size(),m=mat[0].size();
      vector<int>prev(n,INT_MAX);
        for(int j=0;j<m;j++)
        {
            prev[j]=mat[0][j];
        }
        for(int i=1;i<n;i++)
        {
            vector<int>curr(n,INT_MAX);
            for(int j=0;j<m;j++)
            {
                int dl=INT_MAX,dr=INT_MAX,d=INT_MAX;
                if(j-1>=0)  dl=min(dl,prev[j-1]);
                if(j+1<m) dr=min(dr,prev[j+1]);
                d=prev[j];
                curr[j]=min({dl,dr,d})+mat[i][j];
            }
            prev=curr;
        }
        return *min_element(prev.begin(),prev.end());
    }
};
