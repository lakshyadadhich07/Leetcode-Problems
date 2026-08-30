class Solution {
public:
    const int MOD=1e9+7;
    long long modpow(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
    }
    int sumDecoded(vector<long long>& nums) {
        int ans=0;
        for(long long &x:nums)
        {
            int w=x%10;
            long long d=x/10;
            string t=to_string(d);
            string s=t.substr(0,w);
            string ss=t.substr(w);
            long long xx=stoll(s),y=stoll(ss);
            ans=(ans+modpow(xx,y)%MOD)%MOD;
        }
        return ans;
    }
};
