class Solution {
public:
    int pro(int x)
    {
        int m=1;
        while(x)
        {
            int rem=x%10;
            m*=rem;
            x/=10;
        }
        return m;
    }
    int smallestNumber(int n, int t) {
        int i=n;
        while(true)
        {
            if(pro(i)%t==0) return i;
            i++;
        }
        return 100;
    }
};
