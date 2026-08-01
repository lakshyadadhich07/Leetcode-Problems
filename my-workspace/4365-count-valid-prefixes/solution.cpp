class Solution {
public:
    int countValidPrefixes(string s) {
        int cnt=0,c1=0,c0=0;
        for(char c:s)
            {
                if(c=='0') c0++;
                else c1++;
                if(abs(c0-c1)<=1) cnt++;
            }
        return cnt;
    }
};
