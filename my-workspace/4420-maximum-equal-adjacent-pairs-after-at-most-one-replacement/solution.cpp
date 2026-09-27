class Solution {
public:
    int maxEqualAdjacentPairs(vector<int>& nums) {
        map<pair<int,int>,int>mpp;
        int cnt=0;int maxi=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1])
            {
                cnt++;
            }
            else{
                pair<int,int>p={min(nums[i],nums[i+1]),max(nums[i],nums[i+1])};
                mpp[p]++;
            }
        }
        for(auto &[p,c]:mpp)
            {
                maxi=max(maxi,c);
            }
        return maxi+cnt;
    }
};
