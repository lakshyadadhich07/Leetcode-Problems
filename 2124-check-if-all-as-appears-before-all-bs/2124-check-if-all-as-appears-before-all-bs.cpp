class Solution {
public:
    bool checkString(string s) {
        bool f=false,fb=false;
        for(char &c:s)
        {
            if(c=='a' && !fb)
            {
                continue;
            }
            else if(c=='b')
            {
                fb=true;
            }
            else{
                return false;
            }
        }
        return true;
    }
};