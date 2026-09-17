class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n=arr.size();
        vector<int>pre(n+1,1e9),suf(n+1,1e9);
        int l=0,sum=0;
        for(int r=0;r<n;r++)
        {
            sum+=arr[r];
            while(sum>target && l<=r) sum-=arr[l++];
            if(sum==target)
            {
                pre[r+1]=min(pre[r+1],r-l+1);
            }
            pre[r+1]=min(pre[r+1],pre[r]);
        }
        int r=n-1;
        sum=0;
        for(int l=n-1;l>=0 ;l--)
        {
            sum+=arr[l];
              while(sum>target && l<=r) sum-=arr[r--];
            if(sum==target)
            {
               suf[l]=min(suf[l],r-l+1);
            }
            if(l+1<n) suf[l]=min(suf[l],suf[l+1]);
        }
        int ans=1e9;
        for(int i=0;i<=n;i++)
        {
            if(pre[i]<1e9 && suf[i]<1e9) ans=min(ans,pre[i]+suf[i]);
        }
        return ans==1e9?-1:ans;
    }
};
