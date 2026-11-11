class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        int rem=min(need1,need2);
        return min({max(need1,need2)*1LL*costBoth,rem*1LL*costBoth+(need1-rem)*1LL*cost1+(need2-rem)*1LL*cost2,cost1*1LL*need1+cost2*1LL*need2});
    }
};