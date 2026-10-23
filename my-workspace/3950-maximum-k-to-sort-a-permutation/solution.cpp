class Solution {
public:
    int sortPermutation(vector<int>& nums) {
        int maxi=(1LL<<(int)(log2(1e5)+1))-1;
        if(is_sorted(nums.begin(),nums.end())) return 0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=i)
            {
                maxi=(maxi&nums[i]);
            }
        }
        return maxi;
    }
};
