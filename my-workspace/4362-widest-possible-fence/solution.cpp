class Solution {
public:
    int maximumWidth(vector<int>& p) {
        sort(p.begin(),p.end());
        map<int,int>mp,mp1;
        int n=p.size();
        int ans=1;
        for(auto it:p)
        {
            mp[it]++;
            ans=max(ans,mp[it]);
        }
        vector<int>a(p.begin(),p.end());
        sort(a.begin(),a.end());
        a.erase(unique(a.begin(),a.end()),a.end());
        for(int i=0;i<a.size();i++)
        {
            mp1[a[i]]+=mp[a[i]];
            mp1[2*a[i]]+=mp[a[i]]/2;
            for(int j=i+1;j<a.size();j++)
            {
                mp1[a[i]+a[j]]+=min(mp[a[i]],mp[a[j]]);
            }
        }
        for(auto it:mp1)
        {
            ans=max(ans,it.second);
        }
        return ans;
    }
};
