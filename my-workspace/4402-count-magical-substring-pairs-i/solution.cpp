class Solution {
public:
    int countMagicalPairs(string s) {
        int n=s.size();
        long long ans=0;
        for(int j=0;j<n-1;j++)
        {
            vector<int>left(27);
            int l=0;
            for(int i=j;i>=0;i--)
            {
                l|=(1LL<<(s[i]-'a'));
                int cnt=__builtin_popcount(l);
                left[cnt]++;
            }
            vector<int>right(27);
            int r=0;
            for(int k=j+1;k<n;k++)
            {
                r|=(1LL<<(s[k]-'a'));
                int cnt=__builtin_popcount(r);
                right[cnt]++;
            }
            for(int i=1;i<=26;i++)
            {
                ans+=left[i]*1LL*right[i];
            }
        }
        return ans;
    }
};
