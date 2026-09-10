class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        int i=0,j=0;
        long long sum=0,ans=0;
        while(i<nums.size())
        {
            sum+=(nums[i]);
            while(sum*(i-j+1)>=k && j<nums.size())
            {
                sum-=nums[j];
                j++;
            }
            ans+=(i-j+1);
            i++;
        }
        return ans;
    }
};
