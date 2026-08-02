class Solution {
public:
    long long maxPairStrength(vector<int>& nums) {
        long long maxi=0;
        for(int i=0;i<nums.size();i++)
            {
                for(int j=i+1;j<nums.size();j++)
                    {
                        long long t=gcd(nums[i],nums[j]);
                        maxi=max(maxi,(nums[i]*1LL*nums[j])/(t*t));
                    }
            }
        return maxi;
    }
};
