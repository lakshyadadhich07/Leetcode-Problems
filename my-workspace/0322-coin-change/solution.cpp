class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        if(amount==0) return 0;
        vector<int>prev(amount+1,1e9),curr(amount+1,1e9);
        for (int c=0; c<=amount; c++) {
            if (c % coins[0]==0) prev[c] = c/coins[0];
        }
        for(int i=1;i<n;i++)
        {
            for(int c=0;c<=amount;c++)
            {
                int nottake=prev[c];
                int take=INT_MAX;
                if(coins[i]<=c) take=1+curr[c-coins[i]];
                curr[c]=min(take,nottake);
            }
            prev=curr;

        }
        if(prev[amount]>=1e9) return -1;
        return prev[amount];
    }
};
