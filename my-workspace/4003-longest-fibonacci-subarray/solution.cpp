class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int len=2,maxi=2;
        for(int i=2;i<nums.size();i++)
        {
            if(nums[i]==nums[i-1]+nums[i-2])
            {
                len++;
            }
            else{
                len=2;
            }
            maxi=max(maxi,len);
        }
        return maxi;
    }
};
