class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]].push_back(i);
        }
        int ans=0;
        for(auto &[x,y]:mpp)
            {
                if(y.size()!=3) continue;
                if(y[1]-y[0]==y[2]-y[1]) ans++;
            }
        return ans;
    }
};
