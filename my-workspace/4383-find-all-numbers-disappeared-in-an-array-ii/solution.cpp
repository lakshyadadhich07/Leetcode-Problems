class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        if(nums[0]>lower) ans.push_back({lower,min(nums[0]-1,upper)});
        for(int i=0;i<nums.size()-1;i++)
            {
                int l=nums[i],r=nums[i+1];
                if(r==l+1 || r==l || (l+1<lower && r-1<lower) ||(l+1>upper && r-1>upper)) continue;
                ans.push_back({max(l+1,lower),min(r-1,upper)});
            }
        if(nums.back()<upper) ans.push_back({max(nums.back()+1,lower),upper});
        return ans;
    }
};
