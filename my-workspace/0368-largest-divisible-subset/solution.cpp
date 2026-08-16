class Solution {
public:
   int f(int i,int prev,vector<int>&nums,  vector<vector<int>>&dp)
    {
        if(i==nums.size()+1) return 0;
        if(dp[i][prev]!=-1) return dp[i][prev];
        int len=f(i+1,prev,nums,dp);
        if(prev==0 || nums[i-1]%nums[prev-1]==0){
            int value= 1+f(i+1,i,nums,dp);
            return dp[i][prev]=max(value,len);
        }
        else{
            return dp[i][prev]=len;
        } 
    }
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        sort(nums.begin(),nums.end());
        f(1,0,nums,dp);
        vector<int>ans;
        int prev=0;
        for(int i=1;i<=n;i++)
        {
           bool f=(prev==0 || nums[i-1]%nums[prev-1]==0);
           int len=(i+1<=n)?(dp[i+1][i]):0;
           if(f && len+1==dp[i][prev])
           {
            ans.push_back(nums[i-1]);
            prev=i;
           }
        }
        return ans;
    }
};
