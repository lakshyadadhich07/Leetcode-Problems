class Solution {
public:
    int countRatioSubarrays(vector<int>& nums, int a, int b) {
        int cnt=0;
        int o=0,e=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
            {
                o=0,e=0;
                for(int j=i;j<n;j++)
                    {
                        if(nums[j]%2)o++;
                        else e++;
                        if(o>0 && (b*1LL*e)<=(o*1LL*a)) cnt++;
                    }
               
            }
        return cnt;
    }
};
