class Solution {
public:
    long long lcm(long long x,long long y)
    {
        return 1LL*(x*y)/(gcd(x,y));
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=lcm(a,b),bc=lcm(b,c),ac=lcm(a,c);
        long long abc=lcm(a,bc);
        long long l=1,h=1e18,ans=-1;
        while(l<=h)
        {
            long long mid=(l+(h-l)/2);
            long long cnt=mid/a + mid/b + mid/c - mid/ab -mid/bc -mid/ac + mid/abc;
            if(cnt>=n)
            {
                ans=mid;
                h=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return ans;
    }
};
