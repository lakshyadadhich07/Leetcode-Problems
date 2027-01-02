class Solution {
public:
    int secondHighest(string s) {
        vector<int>dig(10);
        for(char &c:s)
        {
            if(c>='0' && c<='9')
            {
                dig[c-'0']++;
            }
        }
        bool f=false;
        for(int i=9;i>=0;i--){
            if(!f && dig[i]>0)
            {
                f=true;
                continue;
            }
            if(f && dig[i]>0)
            {
                return i;
            }
        }
        return -1;
    }
};