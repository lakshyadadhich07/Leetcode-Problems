class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        for(int &x:nums)
        {
            if(x==0) x=-1;
        }
        unordered_map<int,int>mpp;
        int maxi=0;
        mpp[0]=-1;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(mpp.count(sum))
            {
                maxi=max(maxi,i-mpp[sum]);
            }
            else{
                mpp[sum]=i;
            }
        }
        return maxi;
    }
};