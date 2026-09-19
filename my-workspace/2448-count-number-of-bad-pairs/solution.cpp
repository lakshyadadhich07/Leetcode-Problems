class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        unordered_map<int,int>mpp;
        int n=nums.size();
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]-i]++;
        }
        long long ans=(n*1LL*(n-1))/2;
        for(auto &[x,y]:mpp)
        {
            ans-=((y)*1LL*(y-1))/2;
        }
        return ans;
    }
};
