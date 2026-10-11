class Solution {
public:
    vector<int> maxPrimes(int n, int s) {
        vector<bool>isprime(n+1,true);
        vector<int>p;
        for(int i=2;i<=n;i++)
        {
            if(isprime[i])
            {
                p.push_back(i);
                for(long long j=i*1LL*i;j<=n;j+=i)
                {
                    isprime[j]=false;
                }
            }
        }
        vector<int>ans;
        long long sum=0;
        for(int &x:p)
            {
                if(sum+x<=s)
                {
                    sum+=x;
                    ans.push_back(x);
                }
                else{
                    break;
                }
            }
        return ans;
    }
};
