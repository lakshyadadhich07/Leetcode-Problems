class Solution {
public: 
    vector<int>need;
    vector<int>dp;
    int solve(int mask,vector<int>&score,int n)
    {
        if(mask==(1<<n)-1) return 0;
        if(dp[mask]!=-1) return dp[mask];
        int pos=__builtin_popcount(mask)+1;
        int best=0;
        for(int i=0;i<n;i++){
            if (!(mask & (1 <<i)) && (mask & need[i]) == need[i]) {
                best = max(best, score[i] * pos + solve(mask | (1 << i), score,n));
            }
        }
        return dp[mask]=best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        need.resize(n,0);
        for(auto &e:edges){
            need[e[1]]|=(1<<e[0]);
        }
        dp.resize(1<<n,-1);
        return solve(0,score,n);
    }
};