class Solution {
public:
    bool isNumber(string s) {
        bool dig=false,dot=false,exp=false,diga=true;
        for(int i=0;i<s.length();i++)
        {
            if(isdigit(s[i]))
            {
                dig=true;
                if(exp) diga=true;
            }
            else if(s[i]=='.')
            {
                if(dot||exp) return false;
                dot=true;
            }
            else if(s[i]=='e'|| s[i]=='E')
            {
                if(!dig||exp) return false;
                exp=true;
                diga=false;
            }
            else if(s[i]=='+'|| s[i]=='-')
            {
                if(i>0 && !(s[i-1]=='e' || s[i-1]=='E')) return false;
            }
            else{
                return false;
            }

        }
        return (dig&& (!exp||diga)) ;
    }
};
