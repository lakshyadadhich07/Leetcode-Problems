class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
       vector<long long>prev(amount+1,0LL),curr(amount+1,0LL);
        for(int i=0;i<=amount;i++)
        {
            prev[i]=(i%coins[0]==0);
        }
        for(int i=1;i<n;i++)
        {
            for(int t=0;t<=amount;t++)
            {
                long long nottake=prev[t];
                long long take=0LL;
                if(coins[i]<=t) take=curr[t-coins[i]];
                curr[t]=__int128(take)+__int128(nottake);
            }
            prev=curr;
        }
        return prev[amount];
    }
};
