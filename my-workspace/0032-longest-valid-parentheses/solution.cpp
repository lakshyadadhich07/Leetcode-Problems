class Solution {
public:
    int longestValidParentheses(string s) {
        if(s.empty()) return 0;
        int o=0,c=0,ans=0;
        for(char t:s)
        {
            if(t=='(')
            {
                o++;
            }
            else c++;
            if(c>o) o=c=0;
            if(o==c) ans=max(ans,2*c);
        }
        o=c=0;
        for(int i=s.size()-1;i>=0;i--)
        {
            if(s[i]=='(')
            {
                o++;
            }
            else c++;
            if(o>c) o=c=0;
            if(o==c) ans=max(ans,2*o);
        }
        return ans;
    }
};
