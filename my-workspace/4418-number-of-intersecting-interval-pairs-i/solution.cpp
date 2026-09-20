class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();
        int ans=0;
        for(int i=0;i<n-1;i++)
        {
            auto it=intervals[i];
            for(int j=i+1;j<n;j++)
            {
                auto k=intervals[j];
                if(max(it[0],k[0])<=min(it[1],k[1])) ans++;
            }
        }
        return ans;
    }
};
