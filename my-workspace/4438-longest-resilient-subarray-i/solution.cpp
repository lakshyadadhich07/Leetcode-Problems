class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int maxi=1;
        int i=0,n=nums.size();
        for(i=0;i<n;i++)
        {
            int sum=0;
            int rem=(nums[i]%k+k)%k;
            bool f=true;
           for(int j=i;j<n;j++)
           {
               sum+=nums[j];
               if((nums[j]%k+k)%k!=rem) f=false;
               if(f && sum%k==rem)
               {
                maxi=max(maxi,j-i+1);
                   
               }
           }
        }
        return maxi;
    }
};
