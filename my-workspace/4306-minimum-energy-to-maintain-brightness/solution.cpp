class Solution {
public:
    long long minEnergy(int n, int brightness, vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int l=intervals[0][0],r=intervals[0][1];
        long long tot=0;
        for(int i=1;i<intervals.size();i++)
            {
               if(intervals[i][0]<=r)
               {
                   r=max(r,intervals[i][1]);
               }
                else{
                    tot+=(r-l+1);
                    l = intervals[i][0];
                    r = intervals[i][1];
                }
            }
        tot+=r-l+1;
        long long x=(brightness+2)/3;
        long long ans=x*tot;
        return ans;
    }
};
