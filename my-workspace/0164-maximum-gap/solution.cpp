class Solution {
public:
    int maximumGap(vector<int>& nums) {
        if(nums.size()==1)return 0;
        int n=nums.size();
        int mini=*min_element(nums.begin(),nums.end());
        int maxi=*max_element(nums.begin(),nums.end());
        int size=max(1,(maxi-mini)/(n-1));
        int cnt=(maxi-mini)/size + 1;
        vector<int>mn(cnt,INT_MAX);
        vector<int>mx(cnt,INT_MIN);
        vector<bool>vis(cnt,false);
        for(int x:nums)
        {
            int id=(x-mini)/size;
            mn[id]=min(mn[id],x);
            mx[id]=max(mx[id],x);
            vis[id]=true;
        }
        int prev=mini;
        int ans=0;
        for(int i=0;i<cnt;i++)
        {
            if(!vis[i]) continue;
            ans=max(ans,mn[i]-prev);
            prev=mx[i];
        }
        return ans;
    }
};
