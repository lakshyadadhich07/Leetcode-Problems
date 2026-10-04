class Solution {
public:
    int dist(char x,char y)
    {
        int num1=y-'0',num2=x-'0';
        return min(abs(num1-num2),10-abs(num1-num2));
    }
    int minRotations(int n, string s) {
        int cnt=dist('0',s[0]);
        for(int i=0;i<s.size()-1;i++)
        {
            cnt+=dist(s[i],s[i+1]);
        }
        int ans=cnt;
        ans=min(ans,cnt+dist('0',s[n-1])-dist('0',s[0]));
        for(int i=1;i<s.size()-1;i++)
        {
            ans=min(ans,cnt-dist(s[i],s[i-1])+dist(s[i-1],s[n-1]));
        }
        return ans;
    }
};
