class Solution {
public:
    int check(int n)
    {
        int maxi=0,mini=10;
        while(n>0)
            {
                int rem=n%10;
                maxi=max(maxi,rem);
                mini=min(mini,rem);
                n/=10;
            }
        return (maxi-mini);
    }
    int maxDigitRange(vector<int>& nums) {
        int ans=0,dig=0;
        for(int i=0;i<nums.size();i++)
            {
               ans=max(ans,check(nums[i]));
            }
        for(int i=0;i<nums.size();i++)
            {
                if(check(nums[i])==ans)
                {
                    dig+=nums[i];
                }
            }
        return dig;
    }
};
