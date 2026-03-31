class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int mini=INT_MAX,tot=0;
       for(int i=0;i<n-2;i++)
       {
            if(i>0 && nums[i]==nums[i-1]) continue;
            int j=i+1;
            int k=n-1;
            while(j<k)
            {
                int sum=nums[i]+nums[j]+nums[k];
               if(mini>abs(sum-target))
               {
                    mini=abs(sum-target);
                    tot=sum;
               }
                if(sum<target)
                {
                    j++;
                }
                else if(sum>target)
                {
                    k--;
                }
                else
                {
                  return tot;
                }
            }
       }
       return tot;
    }
};
