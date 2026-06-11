class Solution {
public:
    string count(string s)
    {
        string t="";
        int i=0;
        while(i<s.length())
        {
            int j=i+1,cnt=1;
            while(j<s.length() && s[j]==s[i])
            {
                j++;
                cnt++;
            }
            t+=char(cnt+'0');
            t+=s[i];
           i=j;
        }
        return t;
    }
    string countAndSay(int n) {
        if(n==1) return "1";
        vector<string>v(n+1);
        v[1]="1";
        for(int i=2;i<=n;i++)
        {
            v[i]=count(v[i-1]);
        }
        return v[n];
    }
};
