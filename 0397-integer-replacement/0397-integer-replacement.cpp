class Solution {
public:
     unordered_map<long long,long long>mpp;
    long long solve(long long n)
    {
        if(n==1) return 0;
        if(mpp.count(n)) return mpp[n];
        long long ans=0;
        if(n%2==0)
        {
            ans=1+solve(n/2);
        }
        else{
            ans=1+min(solve(n-1),solve(n+1));
        }
        return mpp[n]=ans;
    }
    int integerReplacement(int n) {
        mpp.clear();
        return solve(n);
    }
};