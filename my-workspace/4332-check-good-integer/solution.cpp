class Solution {
public:
    bool checkGoodInteger(int n) {
        string s=to_string(n);
        int m=s.size();
        int sum=0,sq=0;
        for(int i=0;i<m;i++)
            {
                sum+=(s[i]-'0');
                sq+=(s[i]-'0')*(s[i]-'0');
            }
        return (sq-sum>=50);
    }
};
