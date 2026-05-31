class Solution {
public:
  #define ll long long
    int superPow(int a, vector<int>& b) {
        int MOD=1337;
        int phi=1140;
        if(a==1) return 1;
        ll exp=0;
        for(int dig:b)
        {
            exp=(exp*10+dig)%phi;
        }
        if(exp==0) exp=phi;
         ll res=1;
         a%=MOD;
        while(exp>0){
            if(exp&1) res=(res*a)%MOD;
            a=(a*a)%MOD;
            exp>>=1;
        }
        return res;
    }
};
