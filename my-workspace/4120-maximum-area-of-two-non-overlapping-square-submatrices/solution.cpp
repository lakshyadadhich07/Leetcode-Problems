class Solution {
public:
    int sum(int r1,int c1,int r2,int c2,vector<vector<int>>&pref)
    {
        return pref[r2+1][c2+1]-pref[r1][c2+1]-pref[r2+1][c1]+pref[r1][c1];
    }
    bool valid(int k,int m,int n,vector<vector<int>>&pref)
    {
        int minr=m,maxr=-1;
        int minc=n,maxc=-1;
        int cnt=0;
        for(int i=0;i<=m-k;i++)
            {
                for(int j=0;j<=n-k;j++)
                    {
                        if(sum(i,j,i+k-1,j+k-1,pref)==k*k)
                        {
                            minr=min(minr,i);
                            maxr=max(maxr,i);
                            minc=min(minc,j);
                            maxc=max(maxc,j);
                            cnt++;
                        }
                    }
            }
        if(cnt<2) return false;
        if(maxr-minr>=k) return true;
        if(maxc-minc>=k) return true;
        return false;
    }
    int maxArea(vector<vector<int>>& mat) {
        int m=mat.size(),n=mat[0].size();
        vector<vector<int>>pref(m+1,vector<int>(n+1,0));
        for(int i=1;i<=m;i++)
            {
                for(int j=1;j<=n;j++)
                    {
                        pref[i][j]=mat[i-1][j-1]+pref[i-1][j]+pref[i][j-1]
                            -pref[i-1][j-1];
                        
                    }
            }
        int low=1,high=min(m,n),ans=0;
        while(low<=high)
            {
                int mid=(low+high)/2;
                if(valid(mid,m,n,pref))
                {
                    ans=mid;
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
        return ans*ans;
        
    }
};
