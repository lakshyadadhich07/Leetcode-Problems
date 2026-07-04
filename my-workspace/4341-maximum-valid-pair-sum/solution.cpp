class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int n=nums.size();
        if(n<k+1) return -1;
        int mxsum=INT_MIN,maxi=INT_MIN;
        for(int j=k;j<n;j++)
            {
                int i=j-k;
                maxi=max(maxi,nums[i]);
                mxsum=max(mxsum,maxi+nums[j]);
            }
        return mxsum;
    }
};
