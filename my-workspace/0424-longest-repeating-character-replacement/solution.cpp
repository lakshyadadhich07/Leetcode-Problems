class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0,r=0,maxi=0,maxf=0;
        unordered_map<char,int>m;
        while(r<s.size())
        {
            m[s[r]]++;
            maxf=max(maxf,m[s[r]]);
            if(r-l+1-maxf>k)
            {
               m[s[l]]--;
                maxf=0;
                for(auto [x,y]:m)
                {
                    maxf=max(maxf,y);
                }
                l++;
            }
            maxi=max(maxi,r-l+1);
            r++;
        }
        return maxi;
    }
};
