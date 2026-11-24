class Solution {
public:
    int maxLength(vector<int>& nums) {
        long long n=nums.size(),maxi=0;
        for(long long i=0;i<n;i++)
        {
            long long g=-1,l=1,prod=1;
            for(long long j=i;j<n;j++)
            {
                if(g==-1)g=nums[j];
                else g=gcd(g,nums[j]);
                l=lcm(l,nums[j]);
                prod=(__int128) prod*(__int128)nums[j];
                if(prod==g*1LL*l) maxi=max(maxi,j-i+1);
            }
        }
        return maxi;
    }
};