class Solution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        int n=books.size();
        vector<int>dp(n+1,1e9);
        dp[0]=0;
        for(int i=1;i<=n;i++)
        {
            int w=0,maxi=0;
            for(int j=i;j>0;j--)
            {
                w+=books[j-1][0];
                if(w>shelfWidth) break;
                maxi=max(maxi,books[j-1][1]);
                dp[i]=min(dp[i],dp[j-1]+maxi);
            }
        }
        return dp[n];
    }
};
