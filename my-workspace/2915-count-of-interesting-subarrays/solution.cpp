class Solution {
public:
    #define ll long long
    long long countInterestingSubarrays(vector<int>& a, int modulo, int k) {
        unordered_map<ll,ll>mpp;
        int n=a.size();
        mpp[0]=1;
        ll ans=0,cnt=0;
        for(int i=0;i<n;i++)
        {
            if(a[i]%modulo==k) cnt++;
            ll rem=(cnt%modulo);
            ans+=(mpp[(rem-k+modulo)%modulo]);
            mpp[rem]++;
        }
        return ans;
    }
};
