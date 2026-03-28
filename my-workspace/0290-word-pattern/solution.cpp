class Solution {
public:
    bool wordPattern(string pattern, string s) {
       unordered_map<char,string>t;
       unordered_map<string,char>st;
       string temp="";
       int j=0,i=0;
       
       for( i=0;i<s.length() && j<pattern.length();i++)
       {
        if(s[i]==' ')
        {
            if(t.count(pattern[j]) && t[pattern[j]]!=temp) return false;
             if(st.count(temp) && st[temp]!=pattern[j]) return false;
            st[temp]=pattern[j];
            t[pattern[j]]=temp;
            j++;
            temp="";
        }
        else
        {
            temp+=s[i];
        }
       }
     if(!temp.empty())
     {
         if(j >= pattern.size()) return false;
        if(t.count(pattern[j]) && t[pattern[j]]!=temp) return false;
             if(st.count(temp) && st[temp]!=pattern[j]) return false;
              st[temp]=pattern[j];
            t[pattern[j]]=temp;
            j++;
     }
       
       
       return (j == pattern.size() && i==s.length());
    }
};
