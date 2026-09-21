class Solution {
public:
    long long solve(int i,int prod,int req,int k,auto &nums,auto &dp)
    {
        if(i>=nums.size()) return 0;
        if(dp[i][prod]!=-1) return dp[i][prod];
        long long np=0,p=0;
        if(prod==k)
        {
            np=solve(i+1,k,req,k,nums,dp);
        }
        long long curr;
        if(prod==k) curr=nums[i];
        else curr=(prod*(nums[i]))%k;
        p+=(curr==req);
        p+=solve(i+1,curr,req,k,nums,dp);
        return dp[i][prod]=p+np;
    }
    vector<long long> resultArray(vector<int>& nums, int k) {
        int n=nums.size();
            if(k==1) return {(n*1LL*(n+1))/2};
        vector<long long>ans(k);
        for(int &x:nums) x%=k;
        for(int i=0;i<k;i++)
        {
            vector<vector<long long>>dp(n,vector<long long>(k+1,-1));
            ans[i]=solve(0,k,i,k,nums,dp);
        }
        return ans;
    }
};
