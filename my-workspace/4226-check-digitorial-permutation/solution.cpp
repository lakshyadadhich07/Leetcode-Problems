class Solution {
public:
    long long fact(int n)
    {
        if(n==0) return 1;
        return n*fact(n-1);
    }
    bool isDigitorialPermutation(int n) {
        string s=to_string(n);
        long long sum=0;
        for(int i=0;i<s.length();i++)
        {
            sum+=fact(s[i]-'0');
        }
        string t=to_string(sum);
        sort(t.begin(),t.end());
        sort(s.begin(),s.end());
        return (s==t);
    }
};
