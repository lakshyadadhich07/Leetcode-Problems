class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,int>mpp;
        if(nums.size()==1) return 1;
        for(int &x:nums) mpp[x]++;
        int cnt=1,prev=nums[0],ans=0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]==prev)
            {
                cnt++;
            }
            else{
                if(mpp[prev]==cnt) ans++;
                cnt=1;
                prev=nums[i];
            }
        }
        if(mpp[prev]==cnt) ans++;
        return ans;
    }
};
