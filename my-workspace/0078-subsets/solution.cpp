class Solution {
public:
   void subset(int idx,vector<int>&nums,vector<int>&arr,vector<vector<int>>&ans,int n)
    {
        if(idx==n)
        {
           ans.push_back(arr);
           return;
        }
        arr.push_back(nums[idx]);
        subset(idx+1,nums,arr,ans,n);
        arr.pop_back();
        subset(idx+1,nums,arr,ans,n);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>arr;
        vector<vector<int>>ans;
        int n=nums.size();
        subset(0,nums,arr,ans,n);
        return ans;
    }
};
