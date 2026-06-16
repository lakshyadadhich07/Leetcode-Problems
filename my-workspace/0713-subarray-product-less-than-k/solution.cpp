class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int i=0;
        long long prod=1,ans=0,l=0;
        if(k==0 || k==1) return 0;
        while(i<nums.size())
        {
            prod*=nums[i];
           while(prod>=k)
            {
                prod=prod/nums[l];
                l++;
            }
            ans+=(i-l+1);
            i++;
        }
        return ans;
    }
};
