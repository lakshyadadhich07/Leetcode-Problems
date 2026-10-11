class Solution {
public:
    vector<int> maxPrimeSubset(int n, int s) {
        vector<bool>isprime(n+1,true);
        vector<int>p;
        for(int i=2;i<=n;i++)
        {
            if(isprime[i])
            {
                p.push_back(i);
                for(long long j=(long long)i*i;j<=n;j+=i)
                {
                    isprime[j]=false;
                }
            }
        }
        int m=p.size();
        vector<int>dp(s+1,1e9);
        dp[0]=0;
        vector<vector<bool>>take(m,vector<bool>(s+1,false));
        for(int i=m-1;i>=0;i--)
        {
            int x=p[i];
            for(int w=s;w>=x;w--)
            {
                if(dp[w-x]+1<=dp[w])
                {
                    dp[w]=dp[w-x]+1;
                    take[i][w]=true;
                }
            }
        }
        int maxi=0;
        for(int w=s;w>=0;w--)
        {
            if(dp[w]!=1e9)
            {
                maxi=w;
                break;
            }
        }
        vector<int>ans;
        if(maxi==0) return ans;
        for(int i=0;i<m && maxi>0;i++)
        {
            if(take[i][maxi])
            {
                ans.push_back(p[i]);
                maxi-=p[i];
            }
        }
        return ans;
       
    }
};
