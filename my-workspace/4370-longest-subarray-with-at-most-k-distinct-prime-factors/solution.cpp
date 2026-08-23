class Solution {
public:
    vector<int>sieve(int maxi)
    {
        vector<int>spf(maxi+2);
        for(int i=1;i<=maxi+1;i++) spf[i]=i;
        for(int i=2;i*i<=maxi;i++)
            {
                if(spf[i]==i)
                {
                    for(int j=i*i;j<=maxi;j+=i)
                        {
                            if(spf[j]==j) spf[j]=i;
                        }
                }
            }
        return spf;
    }
    int longestSubarray(vector<int>& nums, int k) {
        int n=nums.size();
        int maxi=*max_element(nums.begin(),nums.end());
        vector<int>spf=sieve(maxi);
        vector<unordered_set<int>>prime(n);
        for(int i=0;i<n;i++)
            {
                unordered_set<int>st;
                int t=nums[i];
                while(t>1)
                    {
                        st.insert(spf[t]);
                        t/=spf[t];
                    }
                prime[i]=st;
            }
        unordered_map<int,int>mpp;
        int len=0,i=0,j=0;
        while(i<n)
            {
                for(auto &x:prime[i])
                    {
                        mpp[x]++;
                    }
                while(mpp.size()>k)
                    {
                        for(auto &y:prime[j])
                            {
                                mpp[y]--;
                                if(mpp[y]==0) mpp.erase(y);
                            }
                        j++;
                    }
                len=max(len,i-j+1);
                i++;
            }
        return len;
    }
};
