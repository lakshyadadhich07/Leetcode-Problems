class Solution {
public:
    int calc(int n)
    {
        int p=1,sum=0;
        while(n>0)
        {
            int rem=n%10;
            p*=rem;
            sum+=rem;
            n/=10;
        }
        return p+sum;
    }
    bool checkDivisibility(int n) {
        if(n%calc(n)==0) return true;
        return false;
    }
};
