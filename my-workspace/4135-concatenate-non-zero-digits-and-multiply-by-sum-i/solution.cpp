class Solution {
public:
    long long sumAndMultiply(int n) {
        string s=to_string(n);
        long long num=0,sum=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='1')
            {
                num=num*10+(s[i]-'0');
                sum+=(s[i]-'0');
            }
        }
        return sum*num;

    }
};
