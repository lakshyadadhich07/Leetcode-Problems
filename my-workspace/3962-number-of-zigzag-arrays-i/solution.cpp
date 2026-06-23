class Solution {
public:
    int zigZagArrays(int n, int l, int r) {
        if(n==1) return (r-l+1);
        int MOD=1e9+7;
        vector<long long> inc(r + 2, 0), dec(r + 2, 0);
        for (int x = l; x <= r; x++) 
        {
            inc[x] = 1;
            dec[x] = 1;
        }
        for(int i=2;i<=n;i++)
        {
            vector<long long>newi(r+2,0),newd(r+2,0);
            long long pre=0;
            for(int x=l;x<=r;x++)
            {
                newi[x]=pre;
                pre=(pre+dec[x])%MOD;
            }
            long long suff=0;
            for(int x=r;x>=l;x--)
            {
                newd[x]=suff;
                suff=(suff+inc[x])%MOD;
            }
            inc=newi;
            dec=newd;
        }
        long long ans=0;
        for(int x=l;x<=r;x++)
        {
            ans=(ans+inc[x]+dec[x])%MOD;
        }
        return (int)ans;
    }
};
