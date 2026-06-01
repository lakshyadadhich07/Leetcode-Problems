class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.rbegin(),cost.rend());
        int i=0,j=1;
        int n=cost.size();
        if(n==1) return cost[0];
        int ans=0;
        while(i<n || j<n)
        {
            if(i<n) ans+=cost[i];
            if(j<n) ans+=cost[j];
            j+=2;
            i=j;
            j++;
        }
        return ans;
    }
};
