class Solution {
public:
    static bool comp(vector<int>&v1,vector<int>&v2)
    {
        return v1[1]<v2[1];
    }
    int maxTwoEvents(vector<vector<int>>& events) {
        int n=events.size();
        sort(events.begin(),events.end(),comp);
        vector<int>dp(n),e(n);
        for(int i=0;i<n;i++)
        {

            e[i]=events[i][1];
        }
        for (int i=0;i<n;i++)
        {
            dp[i] = events[i][2];
            if (i>0) dp[i] =max(dp[i],dp[i-1]);
        }
        int ans=0;
        for(int i=0;i<n;i++)
        {
            int j=lower_bound(e.begin(),e.end(),events[i][0])-e.begin();
            int cur=events[i][2];
            if(j>0) cur+=dp[j-1];
            ans=max(ans,cur);
        }
        return ans;
    }
};
