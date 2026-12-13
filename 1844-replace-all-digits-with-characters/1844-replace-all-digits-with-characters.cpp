class Solution {
public:
    string replaceDigits(string s) {
        char prev;
        for(char &x:s)
        {
            
            if(x>='0' && x<='9')
            {
                x=prev+(int)(x-'0');
            }
            else{
                prev=x;
            }
        }
        return s;
    }
};