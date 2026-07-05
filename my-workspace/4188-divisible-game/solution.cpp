class Solution {
public:
    int divisibleGame(vector<int>& nums) {
        int n=nums.size();
        long long diff=-1e18;
        set<long long>st;
        st.insert(2);
        for(int x:nums)
            {
                for(int i=1;i*i<=x;i++)
                    {
                        if(x%i==0)
                        {
                            if(i>1) st.insert(i);
                            if(x/i >1) st.insert(x/i);
                        }
                    }
            }
        long long best=2;
        for(long long k:st)
            {
                long long curr=-1e18,a=0;
                for(int i=0;i<n;i++)
                    {
                        long long val=(nums[i]%k==0)?nums[i]:-nums[i];
                        if(i==0) a=val;
                        else a=max(val,a+val);
                        curr=max(curr,a);
                    }
                if(curr>diff)
                {
                    diff=curr;
                    best=k;
                }
            }
        long long MOD=1e9+7;
        long long ans=((best%MOD)*(diff%MOD))%MOD;
        if(ans<0) ans+=MOD;
        return ans;
        
    }
};
