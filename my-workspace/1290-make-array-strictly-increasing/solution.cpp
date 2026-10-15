class Solution {
public:
    int makeArrayIncreasing(vector<int>& arr1, vector<int>& arr2) {
        sort(arr2.begin(),arr2.end());
        arr2.erase(unique(arr2.begin(), arr2.end()), arr2.end());
        int n=arr1.size();
        vector<vector<int>>dp(n,vector<int>(n+1,1e9));
        dp[0][0]=arr1[0];
        if(!arr2.empty())
        {
            dp[0][1]=arr2[0];
        }
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=i+1;j++)
            {
                if(arr1[i]>dp[i-1][j])
                {
                    dp[i][j]=min(dp[i][j],arr1[i]);
                }
                if(j>0 && dp[i-1][j-1]!=1e9)
                {
                    auto it=upper_bound(arr2.begin(),arr2.end(),dp[i-1][j-1]);
                    if(it!=arr2.end())
                    {
                        dp[i][j]=min(dp[i][j],*it);
                    }
                }
            }
        }
        for(int j=0;j<=n;j++)
        {
            if(dp[n-1][j]!=1e9) return j;
        }
        return -1;
    }
};
