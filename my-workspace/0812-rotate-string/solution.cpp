class Solution {
public:
    bool rotateString(string s, string goal) {
        int n=s.length(),m=goal.length();
        if(n!=m) return false;
        string t="";
        for(int i=0;i<n;i++)
        {
            if(s==goal) return true;
            else{
                t=s[0];
                s=s.substr(1,n-1);
                s+=t;
            }
        }
        if(s!=goal) return false;
        return true;
    }
};
