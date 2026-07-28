class Solution {
public:
    int findTargetSumWays(vector<int>& arr, int diff) {
        int n=arr.size();
         int s=accumulate(arr.begin(),arr.end(),0);
         if((s+diff)&1) return 0;
         int sum=(s+diff)/2;
         if(sum<0) return 0;
        vector<int>prev(sum+1,0),curr(sum+1,0);
        prev[0]=1;
        if(arr[0]<=sum)prev[arr[0]]+=1;
        if(arr[0]==0) prev[0]=2;
        for(int i=1;i<n;i++) 
        {
             fill(curr.begin(), curr.end(), 0);
            for(int t=0;t<=sum;t++)
            {
               int  no=prev[t];
               int y=0;
                if(arr[i]<=t) y=prev[t-arr[i]];
                curr[t]=no+y;
            }
            prev=curr;
        }
        return prev[sum];
    }
};
