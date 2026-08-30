class Solution {
public:
    int minOperations(vector<int>& nums, int sum) {
      vector<int>dp(sum+1,1e9);
      dp[0]=0;
      for(int &x:nums)
      {
            unordered_map<int,int>cost;
            queue<int> q;
            q.push(x);
            cost[x] = 0;
            while (!q.empty())
            {
                int curr=q.front();
                q.pop();
                int div= curr/2;
                if (div>=1 && cost.find(div)==cost.end())
                {
                    cost[div] = cost[curr] + 1;
                    q.push(div);
                }
                long long mul=curr*2;
                if (mul<=sum && cost.find(mul)==cost.end())
                {
                    cost[mul] = cost[curr] + 1;
                    q.push(mul);
                }
            }
        vector<int>ndp=dp;
        for(int w=0;w<=sum;w++)
        {
            if(dp[w]!=1e9)
            {
                for(auto &it:cost)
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
