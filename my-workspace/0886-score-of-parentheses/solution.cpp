class Solution {
public:
    int scoreOfParentheses(string s) {
        int cnt=0,d=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='(')
            {
                d++;
            }
            else{
                d--;
                if(s[i-1]=='(')
                {
                    cnt+=(1<<d);
                }
            }
        }
        return cnt;
    }
};
