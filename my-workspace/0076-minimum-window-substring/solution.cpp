class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>m,mpp;
        int l=0,r=0,lm=-1,mini=INT_MAX,n=s.length();
        for(auto c:t)
        {
            m[c]++;
        }
        while(r<n)
        {
            mpp[s[r]]++;
            bool f=true;
            for(auto it:m)
            {
                if(mpp[it.first]<it.second)
                {
                    f=false;
                    break;
                }
            }
            if(f)
            {
                while(mpp[s[l]]>m[s[l]])
                {
                    mpp[s[l]]--;
                    l++;
                }
                if(mini>r-l+1)
                {
                    mini=r-l+1;
                    lm=l;
                }
            }
            r++;
        }
        if(lm==-1) return "";
        return s.substr(lm,mini);
    }
};
