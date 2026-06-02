class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        vector<int>dp(n-1,0);
        dp[0]=nums[1];
        dp[1]=max(nums[1],nums[2]);
        for(int i=2;i<n-1;i++)
        {
            dp[i]=max(dp[i-1],nums[i+1]+dp[i-2]);
        }
        vector<int>v(n-1,0);
        v[0]=nums[0];
        v[1]=max(nums[0],nums[1]);
        for(int i=2;i<n-1;i++)
        {
            v[i]=max(v[i-1],nums[i]+v[i-2]);
        }
        return max(v[n-2],dp[n-2]);
    }
};
