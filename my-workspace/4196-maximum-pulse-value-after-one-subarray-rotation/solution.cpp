class Solution {
public:
    long long f(int i,int c,vector<long long>&d,vector<vector<long long>>&dp){
        int n=d.size();
        if(i==n)
        {
            return (c==0 || c==2)?0:-1e10;
            
        }
        if(dp[i][c]!=-1) return dp[i][c];
        long long ans=-1e10;
        if(c==0)
        {
            long long np=f(i+1,c,d,dp);
            long long p=d[i]+f(i+1,1,d,dp);
            ans=max(p,np);
        }
        else if(c==1)
        {
            long long p=f(i+1,2,d,dp);
            ans=d[i]+p;
        }
        else if(c==2)
        {
            long long np=0;
            long long p=f(i+1,1,d,dp);
            ans=max(np,p+d[i]);
        }
        return dp[i][c]=ans;
    }
    long long maxValue(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            int s=(i%2)?-1:1;
            sum+=s*nums[i];
        }
        vector<long long>d(n);
        for(int i=0;i<n;i++)
        {
             int s=(i%2)?-1:1;
            d[i]=-2*s*nums[i];
        }
        vector<vector<long long>>dp(n,vector<long long>(3,-1));
        long long maxi=f(0,0,d,dp);
        return sum+maxi;
    }
};
