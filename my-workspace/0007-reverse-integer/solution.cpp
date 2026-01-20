class Solution {
public:
    int reverse(int x) {
       long long int revnum=0;
        while(x!=0)
        {
            int rem=x%10;
            x/=10;
            revnum=revnum*10+rem;
        }
        if(revnum<INT_MIN || revnum>INT_MAX) return 0;
        return (int)revnum;
    }
};
