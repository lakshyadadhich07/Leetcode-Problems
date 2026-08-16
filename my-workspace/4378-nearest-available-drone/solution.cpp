class Solution {
public:
    int nearestDrone(vector<vector<int>>& d, vector<int>& target) {
        int ans=-1,prev=INT_MAX;
        for(int i=0;i<d.size();i++)
            {
                int x=d[i][0],y=d[i][1],r=d[i][2];
                int dist=abs(x-target[0])+abs(y-target[1]);
                if(dist<=r && prev>dist) {
                    ans=i;
                    prev=dist;
                }
            }
        return ans;
    }
};
