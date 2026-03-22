class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int n=nums1.size(),odd=0,mini=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(nums1[i]%2)
            {
                odd++;
                mini=min(mini,nums1[i]);
            }

        }
        if(odd==0 || odd==n) return true;
        for(int t:nums1)
        {
            if(t%2==0 && mini>t) return false;
        }
        return true;
    }
};
