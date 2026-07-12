class Solution {
public:
    int minimumCost(vector<int>& nums, int k) {
        int n=nums.size();
        long long  c=k,ans=0,t=1;
        int MOD=1e9+7;
        for(int i=0;i<n;i++)
            {
                if(nums[i]<=c)
                {
                    c-=nums[i];
                }
                else{
                    long long b=(nums[i]-c+k-1)/k;
                    __int128 sum=(__int128)b*(2*t+b-1)/2;
                    ans=(ans+(long long)(sum%MOD))%MOD;
                    c+=1LL*b*k;
                    t+=b;
                    c-=nums[i];
                }
            }
        return ans%MOD;
    }
};
