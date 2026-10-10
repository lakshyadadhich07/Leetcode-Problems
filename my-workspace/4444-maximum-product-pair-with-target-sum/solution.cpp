class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        int ii=-1,jj=-1,maxi=-1e9;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                if(maxi<(nums[i]*nums[j]) && nums[i]+nums[j]==target)
                {
                    int prev=maxi;
                    maxi=nums[i]*nums[j];
                    if(nums[i]>nums[j]){
                        ii=i;
                        jj=j;
                    }
                    else if(nums[j]>nums[i]){
                    ii=j;
                    jj=i;
                    }
                    else maxi=prev;
                }
            }
        }
        return {ii,jj};
    }
};
