class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int cnt=0,n=nums.size();
        if(n<=2) return 0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(nums[i]==0 || nums[j]==0) continue;
                int idx=lower_bound(nums.begin(),nums.end(),nums[i]+nums[j])-nums.begin();
                cnt+=(idx-j-1);
            }
        }
        return cnt;
    }
};