class Solution {
public:
    bool canBeEqual(string s1, string s2) {
        string t1="",t2="",t3="",t4="";
        for(int i=0;i<4;i+=2)
        {
            t1+=s1[i];
        }
        for(int i=0;i<4;i+=2)
        {
            t2+=s2[i];
        }
        for(int i=1;i<4;i+=2)
        {
            t3+=s1[i];
        }
        for(int i=1;i<4;i+=2)
        {
            t4+=s2[i];
        }
        sort(t1.begin(),t1.end());
        sort(t2.begin(),t2.end());
        sort(t3.begin(),t3.end());
        sort(t4.begin(),t4.end());
        return (t1==t2 && t3==t4);
    }
};
