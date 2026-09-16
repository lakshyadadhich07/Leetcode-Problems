class Solution {
public:
    #define ll long long
    const int N = 10000 + 10;
    const int MOD=1e9+7;
    vector<ll> fact,invfact;
    ll modpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}
    ll modinv(ll a){
        return modpow(a,MOD-2);
    }
    void init(){
        fact.resize(N,1);
        invfact.resize(N,1);
        fact[0]=1;
        for(int i=1;i<N;i++)
            fact[i]=(fact[i-1]*i)%MOD;

        invfact[N-1]=modinv(fact[N-1]);

       for(int i=N-2;i>=0;i--)
            invfact[i]=(invfact[i+1]*(i+1))%MOD;
    }

    ll nCr(ll n,ll r){
        if(r<0 || r>n) return 0;
        return fact[n]*invfact[r]%MOD*invfact[n-r]%MOD;
    }
    int numberOfSets(int n, int k) {
        init();
        return nCr(n+k-1,2*k)%MOD;
    }
};
