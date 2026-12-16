class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 1;
        vector<int>pref(n),suff(n);
        pref[0]=1;
        for(int i=1;i<n-1;i++)
        {
            pref[i]=(nums[i-1]<=nums[i])?pref[i-1]+1:1;
        }
        suff[n-1]=1;
        for(int i=n-2;i>=0;i--)
        {
            suff[i]=(nums[i]<=nums[i+1])?suff[i+1]+1:1;
        }
        int ans=1;
        for(int i=0;i<n;i++)
        {
            if(i==0){
                ans=max(ans,suff[1]+1);
            }
            else if(i==n-1)
            {
                ans=max(ans,pref[n-2]+1);
            }
            else{
                if(nums[i-1]<=nums[i+1]){
                    ans=max(ans,pref[i-1]+1+suff[i+1]);
                }
                else{
                    ans=max(ans,max(pref[i-1],suff[i+1])+1);
                }
            }
        }
        return ans;
    }
};