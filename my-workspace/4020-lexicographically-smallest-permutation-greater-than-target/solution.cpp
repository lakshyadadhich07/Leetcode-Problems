class Solution {
public:
    string lexGreaterPermutation(string s, string t) {
        sort(s.begin(),s.end());
        if(s>t) return s;
        int n=s.size();
        vector<int>freq(26,0);
        for(char c:s)
        {
            freq[c-'a']++;
        }
        int i=0;
        string ans="";

        for(;i<n;i++)
        {
            int x=t[i]-'a';
            if(freq[x]==0) break;
            ans+=t[i];
            freq[x]--;
        }
        if(i==s.size())
        {
            i--;
            freq[t[i]-'a']++;
            ans.pop_back();
        }
        for(;i>=0;i--)
        {
            int x=t[i]-'a';
            for(int c=x+1;c<26;c++)
            {
                if(freq[c]>0)
                {
                    string res=ans;
                    res+=char(c+'a');
                    freq[c]--;
                    for(int k=0;k<26;k++)
                    {
                        while(freq[k]--)
                        {
                            res+=char(k+'a');
                        }
                    }
                    return res;
                }
            }
            if(i>0)
            {
                freq[t[i-1]-'a']++;
                ans.pop_back();
            }
        }
        return "";
    }
};
