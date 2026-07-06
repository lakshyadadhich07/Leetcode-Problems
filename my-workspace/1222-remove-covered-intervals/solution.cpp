class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[0] != b[0])
                return a[0] < b[0];
            return a[1] > b[1];
        });
        int l=intervals[0][0],r=intervals[0][1];
        int cnt=intervals.size();
        for(int i=1;i<intervals.size();i++)
        {
            if(l==intervals[i][0] || r>=intervals[i][1])
            {
                cnt--;
            }
            else{
                l=intervals[i][0];
                r=intervals[i][1];
            }
        }
        return cnt;
    }
};
