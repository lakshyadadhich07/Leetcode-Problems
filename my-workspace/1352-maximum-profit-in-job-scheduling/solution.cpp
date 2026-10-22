class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        vector<vector<int>>jobs;
        int n=profit.size();
        for(int i=0;i<n;i++)
        {
            jobs.push_back({endTime[i],startTime[i],profit[i]});
        }
        sort(jobs.begin(),jobs.end());
        for(int i=0;i<n;i++)
        {
            endTime[i]=jobs[i][0];
        }
        vector<int>dp(n+1,0);
        for(int i=1;i<=n;i++)
        {
            int idx=upper_bound(endTime.begin(),endTime.begin()+i-1,jobs[i-1][1])-endTime.begin();
            dp[i]=max(dp[i-1],dp[idx]+jobs[i-1][2]);
        }
        return dp[n];
    }
};
