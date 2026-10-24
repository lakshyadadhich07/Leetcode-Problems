class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        long long i=0,j=0,n=nums.size();
        long long ans=0;
        for(i=0;i<n;i++)
        {
            if(nums[i]>=minK && nums[i]<=maxK)
            {
                j++;
                ans+=j;
            }
            else{
                j=0;
            }
        }
        return ans;
    }
};
