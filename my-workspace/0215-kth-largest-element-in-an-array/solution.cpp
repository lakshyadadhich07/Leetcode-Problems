class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        map<int,int,greater<int>>mpp;
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]]++;
        }
        int cnt=0;
        for(auto it:mpp)
        {
            if(it.second+cnt<k)
            {
                cnt+=it.second;
                continue;
            } 
            else
            {
                return it.first;
            }
        }
        return -1;
    }
};
