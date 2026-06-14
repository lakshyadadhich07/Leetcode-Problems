class Solution {
public:
    long long maxRatings(vector<vector<int>>& units) {
        int m=units.size();
        int n=units[0].size();
        if(n==1)
        {
            long long sum=0;
            for(int i=0;i<m;i++)
                {
                    sum+=units[i][0];
                    
                }
            return sum;
        }
        long long sum=0;
        int sum2=INT_MAX;
        int mini=INT_MAX;
        for(int i=0;i<m;i++)
            {
                sort(units[i].begin(),units[i].end());
                sum+=units[i][1];
                sum2=min(sum2,units[i][1]);
                mini=min(mini,units[i][0]);
            }
        return sum-sum2+mini;
    }
};
