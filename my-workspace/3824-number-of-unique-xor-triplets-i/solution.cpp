class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        int m=0;
        for(int it:nums)
        {
            m|=it;
        }
        return m+1;
    }
};
