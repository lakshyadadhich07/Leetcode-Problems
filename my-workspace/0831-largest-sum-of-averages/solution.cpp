class Solution {
public:
    double largestSumOfAverages(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>pre(n+1);
        pre[0]=0;
        for(int i=1;i<=n;i++)
        {
            pre[i]=pre[i-1]+nums[i-1];
        }
        auto getsum=[&](int l,int r) {return pre[r]-pre[l-1];};
        vector<double>dp(n+1);
        dp[0]=0.0;
        for(int i=1;i<=n;i++) dp[i]=(double)getsum(1,i)/i;
        for(int p=2;p<=k;p++){
            for(int i=n;i>=1;i--)
            {
                double maxi=0;
                for(int j=1;j<=i;j++)
                {
                    double val=dp[j-1];
                    maxi=max(maxi,(double)(getsum(j,i)*1.0/(i-j+1))+val);
                }
                dp[i]=max(dp[i],maxi);
            }  
        } 
        return dp[n];
    }
};
