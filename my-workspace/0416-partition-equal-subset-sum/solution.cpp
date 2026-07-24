class Solution {
public:
    bool canPartition(vector<int>& arr) {
         int n=arr.size();
         int sum=accumulate(arr.begin(),arr.end(),0);
        vector<bool>prev(sum/2+1,0),curr(sum/2+1,0);
        prev[0]=true;
        if(arr[0]<=sum/2)prev[arr[0]]=true;
        if(sum%2!=0) return false;
        for(int i=1;i<n;i++)
        {
            for(int t=1;t<=sum/2;t++)
            {
                bool no=prev[t];
                bool y=false;
                if(arr[i]<=t) y=prev[t-arr[i]];
                curr[t]=no|y;
            }
            prev=curr;
        }
        return prev[sum/2];
    }
};
