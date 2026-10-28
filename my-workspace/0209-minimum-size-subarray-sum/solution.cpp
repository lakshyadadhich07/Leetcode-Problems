class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        if(accumulate(nums.begin(),nums.end(),0LL) < target) return 0;
        int len=nums.size(),i=0,j=0,sum=0;
        while(i<nums.size())
        {
            sum+=nums[i];
            while(sum-nums[j]>=target)
            {
                sum-=nums[j++];
            }
            if(sum>=target)len=min(len,i-j+1);
            i++;
        }
        return len;
    }
};
