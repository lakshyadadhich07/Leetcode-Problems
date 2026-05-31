class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n=items.size();
        if(n==0) return 0;
        int mini=INT_MAX;
        for(auto it:items)
            {
                mini=min(mini,it[1]);
            }
        vector<int>c(n,0);
        for(int i=0;i<n;i++)
            {
                int f=items[i][0];
                int cnt=1;
                for(int j=0;j<n;j++)
                    {
                        if(i!=j && items[j][0]%f==0) cnt++;
                    }
                c[i]=cnt;
            }
        vector<int>dp(budget+1,0);
        for(int i=0;i<n;i++)
            {
                int p=items[i][1];
                int val=c[i];
                for(int j=budget;j>=p;j--)
                    {
                        dp[j]=max(dp[j],dp[j-p]+val);
                    }
            }
        int maxi=0;
        for(int i=0;i<=budget;i++)
            {
                int rem=budget-i;
                int e=rem/mini;
                maxi=max(maxi,dp[i]+e);
            }
        return maxi;
    }
};
