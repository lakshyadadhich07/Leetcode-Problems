class Solution {
public:
    int minOperations(vector<int>& nums, int sum) {
      vector<int>dp(sum+1,1e9);
      dp[0]=0;
      for(int &x:nums)
      {
        vector<pair<int,int>>t;
        long long cur=x;
        int cost=0;
        while(cur<=sum)
        {
            t.push_back({cur,cost});
            cur*=2;
            cost++;
        }
        cur=x;
        cost=0;
        while(cur>0)
        {
            cur/=2;
            cost++;
            if(cur>0 && cur<=sum)
            {
                t.push_back({cur,cost});
            }
        }
        vector<int>ndp=dp;
        for(int w=0;w<=sum;w++)
        {
            if(dp[w]!=1e9)
            {
                for(auto &it:t)
                {
                    int v=it.first;
                    int c=it.second;
                    if(w+v<=sum)
                    {
                        ndp[w+v]=min(ndp[w+v],dp[w]+c);
                    }
                }
            }
        }
        dp=ndp;
      }
      return dp[sum]==1e9?-1:dp[sum];
    }
};
