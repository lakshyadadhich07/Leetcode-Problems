class Solution {
public:
    
    long long nCr(int n,int r)
    {
        long long t=1;
        r=min(r,n-r);
        for(int i=1;i<=r;i++)
        {
            t=t*(n-r+i)/i;
        }
        return t;
    }
    int uniquePaths(int m, int n) {
        return nCr(m+n-2,m-1);
    }
};
