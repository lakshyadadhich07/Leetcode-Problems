class Solution {
public:
    int longestSubsequence(vector<int>&nums, int diff) {
        int n=nums.size(),ans=0;
        unordered_map<int,int>dp;
        for(int j=0;j<n;j++)
        {
            dp[nums[j]]=dp[nums[j]-diff]+1;  
            ans=max(ans,dp[nums[j]]);
        }
        return ans;
    }
};
