class Solution {
public:
    long long memo(int i,int p,auto &nums,auto &dp)
    {
        if(i==nums.size()) return 0;
        long long maxi;
        if(p==1) maxi=1e15;
        else maxi=LLONG_MIN;
        if(dp[i][p]!=LLONG_MIN) return dp[i][p];
        if(i+1<nums.size() && (nums[i]+nums[i+1])%3!=0)
        {
            if(p==0) maxi=max(maxi,(p?-1LL:1LL)*(nums[i]+nums[i+1]) + memo(i+2,p,nums,dp));
            else maxi=min(maxi,(p?-1LL:1LL)*(nums[i]+nums[i+1]) + memo(i+2,p,nums,dp));
        }
        if(i+1<nums.size() && (nums[i]+nums[i+1])%3==0)
        {
           if(p==0)  maxi=max(maxi,(p?-1LL:1LL)*(nums[i]+nums[i+1]) + memo(i+2,p^1,nums,dp));
           else maxi=min(maxi,(p?-1LL:1LL)*(nums[i]+nums[i+1]) + memo(i+2,p^1,nums,dp));
            
        }
        
        if(nums[i]%3){

        if(p==0) maxi=max(maxi,(p?-1LL:1LL)*(nums[i]) + memo(i+1,p,nums,dp));
        else maxi=min(maxi,(p?-1LL:1LL)*(nums[i]) + memo(i+1,p,nums,dp));
        }
        if(nums[i]%3==0){

        if(p==0) maxi=max(maxi,(p?-1LL:1LL)*(nums[i]) + memo(i+1,p^1,nums,dp));
        else maxi=min(maxi,(p?-1LL:1LL)*(nums[i]) + memo(i+1,p^1,nums,dp));
        }
        
        return dp[i][p]=maxi;
    }
    long long maxDifference(vector<int>& nums) {
        int n=nums.size();
        vector<vector<long long>>dp(n,vector<long long>(2,LLONG_MIN));
        return memo(0,0,nums,dp);
    }
};