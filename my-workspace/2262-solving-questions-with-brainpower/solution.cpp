class Solution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
        int n=questions.size();
        vector<long long>dp(n+1,0);
        for(int i=n-1;i>=0;i--){
            dp[i]=dp[i+1];
            if(questions[i][1]+i<n)
            {
                dp[i]=max(dp[i],(long long)questions[i][0]+dp[i+questions[i][1]+1]);
            }
            else{
                dp[i]=max(dp[i],(long long)questions[i][0]);
            }
        }
        return dp[0];
    }
};
