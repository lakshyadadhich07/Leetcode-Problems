class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int cnt=0,n=nums.size(),maxi=0,i=0,left=0;
        while(i<n)
        {
            if(nums[i]==0) cnt++;
            if(cnt>k)
            {
                if(nums[left]==0) cnt--;
                left++;
            }
            if(cnt<=k) maxi=max(maxi,i-left+1);
            i++;
        }
        return maxi;
    }
};
