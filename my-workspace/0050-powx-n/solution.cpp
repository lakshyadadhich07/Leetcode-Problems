class Solution {
public:
    double myPow(double x, int n) {
        long Binnum=n;
        if(n<0)
        {
            x=1/x;
            Binnum=-Binnum;
        }
        double ans=1;
        while(Binnum>0)
        {
            if(Binnum%2==1)
            {
                ans*=x;

            }
            x*=x;
            Binnum/=2;
        }
        return ans;
        
    }
};
