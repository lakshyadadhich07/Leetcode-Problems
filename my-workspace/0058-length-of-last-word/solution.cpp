class Solution {
public:
    int lengthOfLastWord(string s) {
        int cnt=0; bool b=false;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]!=' ' && !b) cnt++;
            else if(s[i]!=' ' && b) 
            {
                cnt=1;
                b=false;
            }
            else{
                b=true;
            }
        }
        return cnt;
    }
};
