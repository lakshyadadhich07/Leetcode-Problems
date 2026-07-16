class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        int n=nums.size();
        vector<int>maxi(n);
        maxi[0]=nums[0];
        for(int i=1;i<=n-1;i++)
        {
            maxi[i]=max(nums[i],maxi[i-1]);
        }
        vector<long long> pre(n);
        for(int i=0;i<n;i++)
        {
            pre[i]=__gcd(nums[i],maxi[i]);
        }
        long long ans=0;
        sort(pre.begin(),pre.end());
        for(int i=0;i<n/2;i++)
        {
            ans+=__gcd(pre[i],pre[n-1-i]);
    
        }
        return ans;
    }
};
