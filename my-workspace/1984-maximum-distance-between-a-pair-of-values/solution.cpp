class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        int maxi=0;
        for(int i=0;i<nums1.size();i++)
        {
            int l=i,h=nums2.size()-1,ans=i-1;
            while(l<=h)
            {
                int m=l+(h-l)/2;
                if(nums2[m]>=nums1[i])
                {
                    ans=m;
                    l=m+1;
                }
                else{
                    h=m-1;
                }
            }
           if(ans>=i) maxi=max(maxi,ans-i);
        }
        return maxi;
    }
};
