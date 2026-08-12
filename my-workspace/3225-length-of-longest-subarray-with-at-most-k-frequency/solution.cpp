class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        int cnt=0,maxi=0;
        int i=0,j=0;
        while(i<nums.size())
        {
            mpp[nums[i]]++;
            cnt++;
            if(mpp[nums[i]]>k)
            {
                while(nums[j]!=nums[i]){
                    mpp[nums[j]]--;
                    j++;
                    cnt--;

                }
            }
            if(mpp[nums[j]]>k)
            {
                mpp[nums[j]]--;
                cnt--;
                j++;
            }
            maxi=max(maxi,cnt);
            i++;
        }
        return maxi;
    }
};
