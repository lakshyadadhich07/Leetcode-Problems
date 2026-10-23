class Solution {
public:
    long long maxTaxiEarnings(int n, vector<vector<int>>& rides) {
        for(auto &it:rides)
        {
            it[2]+=(it[1]-it[0]);
            swap(it[0],it[1]);
        }
        sort(rides.begin(),rides.end());
        int m=rides.size();
        vector<int>endTime(m);
        for(int i=0;i<m;i++)
        {
            endTime[i]=rides[i][0];
        }
        vector<long long>dp(m+1,0);
        for(int i=1;i<=m;i++)
        {
            int idx=upper_bound(endTime.begin(),endTime.begin()+i-1,rides[i-1][1])-endTime.begin();
            dp[i]=max(dp[i-1],dp[idx]+rides[i-1][2]);
        }
        return dp[m];
    }
};
