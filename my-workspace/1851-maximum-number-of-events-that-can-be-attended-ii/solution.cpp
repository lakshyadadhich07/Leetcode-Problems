class Solution {
public:
    int maxValue(vector<vector<int>>& events, int k) {
        int n=events.size();
        sort(events.begin(),events.end(),[](const vector<int>&a,vector<int>&b){
            return a[1]<b[1];
        });
        vector<int>end(n);
        for(int i=0;i<n;i++)
        {
            end[i]=events[i][1];
        }
        vector<vector<int>>dp(n+1,vector<int>(k+1,0));
        for(int i=1;i<=n;i++)
        {
            int idx=upper_bound(end.begin(),end.begin()+i-1,events[i-1][0]-1)-end.begin();
            for(int j=1;j<=k;j++)
            {
                dp[i][j]=max(dp[i-1][j],dp[idx][j-1]+events[i-1][2]);
            }
        }
        return dp[n][k];
    }
};
