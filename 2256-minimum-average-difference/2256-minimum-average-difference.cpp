class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n=nums.size();
        vector<long long>pre(n+1,0),suff(n+1,0);
        for(int i=0;i<n;i++)
        {
            pre[i+1]=pre[i]+nums[i];
        }
        for(int i=n-1;i>=0;i--)
        {
            suff[i]=suff[i+1]+nums[i];
        }
        long long maxi=1e5+1;
        int idx=-1;
        for(int i=0;i<n;i++)
        {
            long long l=pre[i+1]/(i+1);
            long long r=(i==n-1)?0:suff[i+1]/(n-i-1);
            if(maxi>abs(l-r))
            {
                maxi=abs(l-r);
                idx=i;
            }
        }
        return idx;
    }
};