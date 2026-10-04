class Solution {
public:
    bool checkValidString(string s) {
        int m1=0,m2=0;
        for(char &c:s){
            if(c=='(')
            {
                m1++;
                m2++;
            }
            else if(c==')')
            {
                m1--;
                m2--;
            }
            else{
                m1++;
                m2--;
            }
            if(m1<0) return false;
            if(m2<0) m2=0;
        }
        return m2==0;
    }
};
