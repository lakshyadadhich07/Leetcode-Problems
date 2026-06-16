class Solution {
public:
    string processStr(string s) {
        string res="";
        for(int i=0;i<s.length();i++)
        {
            if(s[i]>='a' && s[i]<='z')
            {
                res+=s[i];
            }
            else if(s[i]=='*' && !res.empty())
            {
                res.pop_back();
            }
            else if(s[i]=='#')
            {
                string t=res;
                res+=t;
            }
            else{
                reverse(res.begin(),res.end());
            }
        }
        return res;
    }
};
