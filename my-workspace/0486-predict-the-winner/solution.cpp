class Solution {
public:
    int calc(int i1,int i2,vector<vector<int>>&dp,vector<int>& nums)
    {
        if(i1>i2) return 0;
        if(dp[i1][i2]!=INT_MIN) return dp[i1][i2];
        int p1=nums[i1]-calc(i1+1,i2,dp,nums);
        int p2=nums[i2]-calc(i1,i2-1,dp,nums);
        return dp[i1][i2]=max(p1,p2);
    }
    bool predictTheWinner(vector<int>& nums) {
        int n=nums.size();
        if(n%2==0) return true;
        vector<vector<int>> dp(n, vector<int>(n, INT_MIN));
        return calc(0,n-1,dp,nums)>=0;
    }
};
