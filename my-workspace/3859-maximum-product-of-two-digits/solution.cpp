class Solution {
public:
    int maxProduct(int n) {
        int maxi1=0,maxi2=0;
        while(n>0)
        {
            int rem=n%10;
            if(maxi1<rem)
            {
                maxi2=maxi1;
                maxi1=rem;
            }
            else if(maxi2<rem) maxi2=rem;
            n/=10;
        }
        return maxi1*maxi2;
    }
};
