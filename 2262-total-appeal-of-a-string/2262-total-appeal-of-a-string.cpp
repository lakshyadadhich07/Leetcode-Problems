class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        long long ans=0;
        for(int r=0;r<s.size();r++)
        {
            ans+=(r-last[s[r]-'a'])*1LL*(s.size()-r);
            last[s[r]-'a']=r;
        }
        return ans;
    }
};