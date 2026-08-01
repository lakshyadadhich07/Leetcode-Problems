class Solution {
public:
    long long minInitialStrength(vector<int>& m, vector<vector<int>>& b) {
        int n=m.size();
        vector<long long>d(n+1,0);
        for(auto it:b)
            {
                int l=it[0];
                int r=it[1];
                int v=it[2];
                d[l]+=v;
                d[r+1]-=v;
            }
        long long  maxi=accumulate(m.begin(),m.end(),0LL);
        vector<long long>c(n,0);
        long long cur=0;
        for(int i=0;i<n;i++)
            {
                cur+=d[i];
                c[i]=cur;
            }
        long long l=0,h=maxi,ans=maxi;
        while(l<=h)
            {
                long long mid=(l+(h-l)/2);
                long long e=mid;
                bool f=true;
                for(int i=0;i<n;i++)
                    {
                        if(e+c[i]<m[i])
                        {
                            f=false;
                            break;
                        }
                        e-=m[i];
                        if(e<0) e=0;
                    }
                if(f)
                {
                    ans=mid;
                    h=mid-1;
                }
                else l=mid+1;
            }
        return ans;
    }
};
