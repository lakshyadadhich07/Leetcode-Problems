class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n=nums.size();
        if(n==1 || n==2 ) return n;
        int l1=n,l2=n,r1=0,r2=0;
        int maxi=*max_element(nums.begin(),nums.end());
        int mini=*min_element(nums.begin(),nums.end());
        for(int i=0;i<n;i++)
        {
          if(nums[i]==maxi){
            l1=min(l1,i+1);
            r1=n-i;
          }  
          else if(nums[i]==mini)
          {
            l2=min(l2,i+1);
            r2=n-i;
          }
        }
        return min({max(l1,l2),max(r1,r2),l1+r2,l2+r1});
    }
};
