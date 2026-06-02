class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int n=landStartTime.size();
        vector<pair<int,int>>v(n);
        for(int i=0;i<n;i++)
        {
            v[i].first=landStartTime[i];
            v[i].second=landDuration[i];
        }
        int m=waterStartTime.size();
         vector<pair<int,int>>u(m);
        for(int i=0;i<m;i++)
        {
            u[i].first=waterStartTime[i];
            u[i].second=waterDuration[i];
        }
        int ans=INT_MAX;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                int x1=v[i].first+v[i].second;
                int x2=u[j].first+u[j].second;
                if(x1>=u[j].first)
                {
                    ans=min(ans,x1+u[j].second);
                }
                if(x2>=v[i].first)
                {
                    ans=min(ans,x2+v[i].second);
                }
                
                if(x1<=u[j].first || x2<=v[i].first)    ans=min(ans,max(x1,x2));
            }
        }
        return ans;
    }
};
