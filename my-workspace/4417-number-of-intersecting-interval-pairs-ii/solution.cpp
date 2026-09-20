class Solution {
public:
    long long countIntersectingIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        long long ans=0;
        priority_queue<int,vector<int>,greater<int>>pq;
        for(auto &it:intervals)
            {
                int s=it[0],e=it[1];
                while(!pq.empty() && pq.top()<s){
                    pq.pop();
                }
                ans+=(int)pq.size();
                pq.push(e);
            }
        return ans;
    }
};
