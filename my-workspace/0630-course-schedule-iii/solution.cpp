class Solution {
public:
    static bool comp(vector<int>&c1,vector<int>&c2)
    {
        if(c1[1]==c2[1]) return c1[0]<c2[0];
        return c1[1]<c2[1];
    }
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(),courses.end(),comp);
        priority_queue<int>pq;
        int time=0;
        for(auto &it:courses)
        {
            int d=it[0],l=it[1];
            if(time+d<=l)
            {
                time+=d;
                pq.push(d);
            }
            else if(!pq.empty() && pq.top()>d){
                time-=pq.top();
                pq.pop();
                time+=d;
                pq.push(d);
            }
        }
        return (int)pq.size();
    }
};
