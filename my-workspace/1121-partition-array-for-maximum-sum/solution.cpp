class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        vector<int>dp(arr.size()+1,-1);
         int n=arr.size();
             dp[n]=0;
          for(int i=n-1;i>=0;i--){
            int maxi=0,t=min(n-1,i+k-1),ans=0;
            for(int j=i;j<=t;j++)
            {
                maxi=max(maxi,arr[j]);
                int len=j-i+1;
                ans=max(ans,maxi*len + dp[j+1]);
            }
            dp[i]= ans;
          }
        return dp[0];
    }
};
