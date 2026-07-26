#include <iostream>
using namespace std;
const int MOD=1e9+7;
    int maxi=5e5+1;
    bool f=false;
   vector<long long> fact,invfact;
    long long power(long long b,long long exp)
    {
        long long res=1;
        b%=MOD;
        while(exp>0)
            {
                if(exp%2==1) res=(res*b)%MOD;
                b=(b*b)%MOD;
                exp/=2;
            }
        return res;
    }
    long long modinv(long long n)
    {
        return power(n,MOD-2);
    }
    void precompute()
    {
        if(f) return;
        f=true;
        fact.assign(maxi+1,0);
        invfact.assign(maxi+1,0);
        fact[0]=1;
        invfact[0]=1;
        for(int i=1;i<maxi;i++)
            {
                fact[i]=(fact[i-1]*i)%MOD;
                
            }
        invfact[maxi-1]=modinv(fact[maxi-1]);
        for(int i=maxi-2;i>=1;i--)
            {
                invfact[i]=(invfact[i+1]*(i+1))%MOD;
            }
    }
class Solution {
public:
    
    long long nCr(int n,int r)
    {
        if(r<0 || r>n) return 0;
        return fact[n]*invfact[r]%MOD * invfact[n-r]%MOD;
    }
    int countValidSequences(int n, int k) {
        precompute();
        long long t=nCr(n-1,k-1);
        long long no=0;
        if((n-k)%2==0)
        {
            no=nCr((n+k-2)/2,(k-1));
        }
        long long ans=(t-no+MOD)%MOD;
        return ans;
    }
};
