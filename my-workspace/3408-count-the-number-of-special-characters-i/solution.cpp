class Solution {
public:
    int numberOfSpecialChars(string s) {
        int n=s.length();
        unordered_map<char,int>m;
        unordered_map<char,int>t;
        for(int i=0;i<n;i++)
        {
           if(s[i]>='A' && s[i]<='Z')
           {
             m[s[i]]++;
           }
           else{
            t[s[i]]++;
           }
        }
        int cnt=0;
        for(auto it:m)
        {
            if(t.find(it.first+32)!=t.end())
            {
                cnt++;
            }
        }
        return cnt;
    }
};
