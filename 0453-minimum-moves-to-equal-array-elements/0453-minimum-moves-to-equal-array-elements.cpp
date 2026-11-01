class Solution {
public:
    int minMoves(vector<int>& nums) {
        int ans=0,mn=*min_element(nums.begin(),nums.end());
        for(int &x:nums)
        {
            ans+=(x-mn);
        }
        return ans;
    }
};