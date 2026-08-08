class Solution {
public:
    int maxProfit(vector<int>& Arr) {
    vector<long> ahead(2, 0);
    vector<long> cur(2, 0);
    ahead[0] = ahead[1] = 0;
    int n=Arr.size();
    long profit;
    for (int ind = n - 1; ind >= 0; ind--) {
        for (int buy = 0; buy <= 1; buy++) {
            if (buy == 0) { 
                profit = max(0 + ahead[0], -Arr[ind] + ahead[1]);
            }

            if (buy == 1) {
                profit = max(0 + ahead[1], Arr[ind] + ahead[0]);
            }
            cur[buy] = profit;
        }

        ahead = cur;
    }
    return cur[0];
    }
};
