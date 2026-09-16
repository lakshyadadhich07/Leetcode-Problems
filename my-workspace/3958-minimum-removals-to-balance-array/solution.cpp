class Solution {
public:
    int minRemoval(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int i=0,j=0,n=nums.size(),ans=INT_MAX;
        while(i<n)
        {
           if(nums[j]*1LL*k<nums[i])
            {
                j++;
            }
            ans=min(ans,n-(i-j+1));
            i++;
        }
        return ans;
    }
};
