class Solution {
public:
    #define ll long long
    long long maxSubarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        ll ans=-4e18;
        ll s1=-4e18,s2=-4e18,s3=-4e18,s4=-4e18,s5=-4e18;
        for(int i=0;i<n;i++)
            {
                ll x=nums[i],xm=1LL*nums[i]*k,xd=nums[i]/k;
                ll n1=max(s1+x,x);
                ll n2=max({s2+xm,s1+xm,xm});
                ll n3=max(s2+x,s3+x);
                ll n4=max({s1+xd,s4+xd,xd});
                ll n5=max(s5+x,s4+x);
                s1=n1;
                s2=n2;
                s3=n3;
                s4=n4;
                s5=n5;
                ans=max({ans,s1,s2,s3,s4,s5});
            }
        return ans;
    }
};
