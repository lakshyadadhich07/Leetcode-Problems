class Solution {
public:
 long long k=1e9+7;
    long long pow(int base,long long exp)
    {
        base%=k;
        if(exp==0) return 1;
       long long powerr=pow(base,exp/2);
       long long ans=(powerr*powerr)%k;
       if(exp%2) ans=(ans*base)%k;
       return ans;

    }
    int countGoodNumbers(long long n) {
        long long even=(n+1)/2;
        long long odd=n/2;
        long long ans=(pow(5,even)*pow(4,odd))%k;
        return (int)ans;
    }
};

