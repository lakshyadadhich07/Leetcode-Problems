class Solution {
public:
    bool checkStrings(string s1, string s2) {
        string s3="",s4="",t1="",t2="";
        for(int i=0;i<s1.length();i+=2)
        {
            s3+=s1[i];
        }
        for(int i=0;i<s2.length();i+=2)
        {
            s4+=s2[i];
        }
        for(int i=1;i<s1.length();i+=2)
        {
            t1+=s1[i];
        }
        for(int i=1;i<s2.length();i+=2)
        {
            t2+=s2[i];
        }
        sort(s3.begin(),s3.end());
        sort(s4.begin(),s4.end());
        sort(t1.begin(),t1.end());
        sort(t2.begin(),t2.end());
        return (t1==t2 && s3==s4);
    }
};
