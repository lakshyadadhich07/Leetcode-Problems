class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int curr=0;
        int idx=0,ans=0;
        for(int i=0;i<cost.size();i++)
        {
            ans+=gas[i]-cost[i];
            curr+=gas[i]-cost[i];
            if(curr<0)
            {
                curr=0;
                idx=i+1;
            }
        }
        if(ans<0) return -1;
        return idx;
    }
};
