class Solution {
public:
    long long calc(vector<int>& value, vector<int>& decay,long long x)
    {
        long long cnt=0;
        for(int i=0;i<value.size();i++)
        {
            if(value[i]>=x)
            {
                cnt+=((value[i]-x)/decay[i]) +1;
            }
        }
        return cnt;
    }
    int maxTotalValue(vector<int>& value, vector<int>& decay, int m) {
        long long MOD=1e9+7;
        long long low=1,high=*max_element(value.begin(),value.end());
        long long ans=high+1;
        while(low<=high)
        {
            long long mid=low+(high-low)/2;
            if(calc(value,decay,mid)<=m)
            {
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        long long sum=0,cnt=0;
        for(int i=0;i<value.size();i++)
        {
            if(value[i]>=ans)
            {
                long long k=(value[i]-ans)/decay[i] +1;
                cnt+=k;
                long long f=value[i];
                long long l=value[i]-(k-1)*decay[i];
                unsigned long long c=((unsigned long long)k *(f+l))/2;
                sum=(sum+c%MOD)%MOD;
            }
        }
        // if(cnt>m)
        // {
        //     long long extra=cnt-m;
        //     sum-=extra*ans;
        //      return sum%MOD;
        // }
       
        long long rem=m-cnt;
        if(rem>0 && ans>1)
        {
            sum=(sum+rem%MOD * (ans-1)%MOD)%MOD;
        }
        return sum%MOD;
    }
};
