class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        if(k==nums.size()) return *max_element(nums.begin(),nums.end());
        if(k==1)
        {
             unordered_map<int,int>st;
            for(int x:nums)
            {
                st[x]++;
            }
            int ans=-1;
            for(auto [x,y]:st)
            {
                if(y==1) ans=max(ans,x);
            }
            return ans;
        } 
        unordered_map<int,int>st;
            for(int x:nums)
            {
                st[x]++;
            }
        int ans=-1;
        if(st[nums[0]]==1) ans=max(ans,nums[0]);
        if(st[nums[nums.size()-1]]==1) ans=max(ans,nums[nums.size()-1]);
        return ans;
    }
};
