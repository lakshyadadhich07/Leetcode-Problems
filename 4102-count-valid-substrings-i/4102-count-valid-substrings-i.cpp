class Solution {
public:
    long long countValidSubstrings(string s) {
        long long cnt=0,n=s.size(),prev=-1;
        if(n==1 || n==2) return (n*(n+1))/2;
        for(int i=0;i<s.size()-2;i++)
        {
            if(s.substr(i,3)=="abc"){ 
            cnt+=((i-prev)*1LL*(n-i-2));
            prev=i;
            }
        }
        return (n*1LL*(n+1))/2 - cnt;
    }
};