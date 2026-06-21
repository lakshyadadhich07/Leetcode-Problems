class Solution {
public:
    bool check(long long sum,int x)
    {
        if(sum<0) return false;
        if(sum%10!=x) return false;
        long long temp=sum;
        while(temp>=10)
        {
            temp/=10;
        }
        return temp==x;
    }
    int countValidSubarrays(vector<int>& nums, int x) {
       
        int n=nums.size(),cnt=0;
        for(int i=0;i<n;i++)
        {
            long long curr=0;
            for(int j=i;j<n;j++)
            {
                curr+=nums[j];
                if(check(curr,x))
                {
                    cnt++;
                }
            }
        }
        return cnt;
    }
};
