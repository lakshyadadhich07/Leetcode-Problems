class Solution {
public:
    const int MOD=1e9+7;
    int specialTriplets(vector<int>& nums) {
        unordered_map<int,int>mpp;
        int n=nums.size();
        for(int i=0;i<n;i++) mpp[nums[i]]++;
        vector<int>pre(1e5+2,0);
        pre[nums[0]]++;
        long long ans=0;
        for(int i=1;i<n;i++)
        {
            int x=2*nums[i];
            if(x<1e5+1)
            {
                ans=(ans+((mpp[x]-pre[x]-(x==0))*1LL*pre[x]))%MOD;
            }
            pre[nums[i]]++;
        }
        return ans;
    }
};
