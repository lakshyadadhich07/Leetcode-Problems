class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        int k=primes.size();
        vector<int>ugly(n);
        ugly[0]=1;
        vector<int>idx(k,0);
        vector<long long>a(k);
        for(int j=0;j<k;j++) a[j]=primes[j];
        for(int i=1;i<n;i++)
        {
            long long mn=*min_element(a.begin(),a.end());
            ugly[i]=(int) mn;
            for(int j=0;j<k;j++)
            {
                if(a[j]==mn)
                {
                    idx[j]++;
                    a[j]=1LL*primes[j]*ugly[idx[j]]; 
                }
            }
        }
        return ugly.back();
    }
};
