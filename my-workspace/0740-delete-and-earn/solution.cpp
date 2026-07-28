class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int mx=*max_element(nums.begin(),nums.end());
        vector<int> points(mx+1);
        for(int x:nums)
            points[x]+=x;
        if(mx==0) return points[0];
        vector<int> dp(mx+1);

        dp[0]=points[0];
        dp[1]=max(points[0],points[1]);

        for(int i=2;i<=mx;i++)
        {
            dp[i]=max(dp[i-1],points[i]+dp[i-2]);
        }

        return dp[mx];
    }
};
