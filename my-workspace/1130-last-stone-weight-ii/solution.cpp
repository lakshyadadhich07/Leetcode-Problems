class Solution {
public:
    int lastStoneWeightII(vector<int>& arr) {
          int n=arr.size();
         int sum=accumulate(arr.begin(),arr.end(),0);
         vector<bool>prev(sum+1,false),curr(sum+1,false);
        prev[0]=true;
        if(arr[0]<=sum)prev[arr[0]]=true;
        for(int i=1;i<n;i++)
        {
            for(int t=1;t<=sum;t++)
            {
                bool no=prev[t];
                bool y=false;
                if(arr[i]<=t) y=prev[t-arr[i]];
                curr[t]=no|y;
            }
            prev=curr;
        }
       int ans=INT_MAX;
       for(int i=0;i<=sum;i++)
       {
            if(prev[i])ans=min(ans,abs(sum-2*i));
       }
       return ans;
    }
};
