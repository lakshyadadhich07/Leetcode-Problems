class Solution {
public:
    int maxProfit(vector<int>& a, int fee) {
         vector<long> ahead(2, 0);
        vector<long> cur(2, 0);
        ahead[0] = ahead[1] = 0;
        int n=a.size();
        long profit;
        for (int ind = n - 1; ind >= 0; ind--) {
            for (int buy = 0; buy <= 1; buy++) {
                if (buy == 1) { 
                    profit = max(0 + ahead[1], -a[ind] + ahead[0]);
                }

                if (buy == 0) {
                    profit = max(0 + ahead[0], a[ind] + ahead[1]-fee);
                }
                cur[buy] = profit;
            }
            ahead = cur;
        }
        return cur[1];
    }
};
