class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        // if(x<nums[0] && x<nums.back()) return -1;
        int n=nums.size();
        vector<int>pre(n),suf(n);
        pre[0]=nums[0];
        suf[n-1]=nums[n-1];
        for(int i=1;i<n;i++)
        {
            pre[i]=pre[i-1]+nums[i];
        }
        for(int i=n-2;i>=0;i--)
        {
            suf[i]=suf[i+1]+nums[i];
        }
        int ans=INT_MAX;
        int idx=lower_bound(pre.begin(),pre.end(),x)-pre.begin();
        if(idx<n && pre[idx]==x) ans=min(ans,idx+1);
        for(int i=n-1;i>=0;i--)
        {
            if(x<suf[i]) break;
            int tar=x-suf[i];
            idx=lower_bound(pre.begin(),pre.end(),tar)-pre.begin();
            if(tar==0) ans=min(ans,n-i);
            if(idx<n && pre[idx]==tar && idx<i) ans=min(ans,idx+1+n-i);
        }
        return (ans==INT_MAX)?-1:ans;
    }
};
