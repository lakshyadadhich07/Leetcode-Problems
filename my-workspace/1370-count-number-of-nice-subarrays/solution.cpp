class Solution {
public:
int countsubarr(vector<int>&nums,int goal)
     {
        if(goal<0) return 0;
          int l=0,r=0,sum=0,cnt=0;
        while(r<nums.size())
        {
            sum+=nums[r];
            while(sum>goal)
            {
                sum-=nums[l];
                l++;
            }
            cnt=cnt+(r-l+1);
            r++;
        }
        return cnt;
     }
    int numberOfSubarrays(vector<int>& nums, int k) {
        for(int i=0;i<nums.size();i++)
        {
            nums[i]=nums[i]%2;
        }
        int ans=countsubarr(nums,k)-countsubarr(nums,k-1);
      return ans;
    }
};
