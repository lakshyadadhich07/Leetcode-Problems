class Solution {
public:
    int calc(int i,int j,auto &job,auto &dp)
    {
        if(j==1)
        {
            int maxi=0;
            for(int k=i;k<job.size();k++)
            {
                maxi=max(maxi,job[k]);
            }
            return maxi;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        int maxi=0,ans=1e9;
        for(int k=i;k<=job.size()-j;k++)
        {
            maxi=max(maxi,job[k]);
            int cost=maxi+calc(k+1,j-1,job,dp);
            ans=min(ans,cost);
        }
        return dp[i][j]=ans;
    }
    int minDifficulty(vector<int>& job, int d) {
        int n=job.size();
        if(n<d) return -1;
        vector<vector<int>>dp(n,vector<int>(d+1,-1));
        return calc(0,d,job,dp);
    }
};
