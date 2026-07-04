class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int n=nums.size();
        int idx=n/2,cnt=0;
        for(int i=0;i<n;i++)
            {
                if(nums[idx]==nums[i]) cnt++;
            }
        return cnt==1;
    }
};
