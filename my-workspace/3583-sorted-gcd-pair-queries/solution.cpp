class Solution {
public:
    vector<int> gcdValues(vector<int>& nums, vector<long long>& queries) {
        unordered_map<int,int>m;
        for(auto it:nums)
        {
            m[it]++;
        }
        int mx=*max_element(nums.begin(),nums.end());
        vector<long long>a(mx+1);
        for(int g=mx;g>=1;g--)
        {
            long long cnt=0;
            for(int x=g;x<=mx;x+=g)
            {
                cnt+=m[x];
            }
            a[g]=(cnt*(cnt-1))/2;
            for(int x=2*g;x<=mx;x+=g)
            {
                a[g]-=a[x];
            }

        }
        vector<long long >pref(mx+1);
        for(int g=1;g<=mx;g++)
        {
            pref[g]=pref[g-1]+a[g];
        }
        vector<int>ans(queries.size());
        for(int i=0;i<queries.size();i++)
        {
            long long q=queries[i];
            q++;
            int g=lower_bound(pref.begin()+1,pref.end(),q)-pref.begin();
            ans[i]=g;
        }
        return ans;
    }
};
