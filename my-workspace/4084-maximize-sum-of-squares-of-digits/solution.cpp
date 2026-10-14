class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        if(num*9<sum) return "";
        string ans="";
        int dig=0;
        for(char ch='9';ch>='1';ch--)
        {
            int c=(int)(ch-'0');
            int cnt=sum/c;
            dig+=cnt;
            sum-=cnt*c;
            for(int i=0;i<cnt;i++)
            {
                ans+=ch;
            }
        }
        if(dig<num)
        {
            for(int i=0;i<num-dig;i++)
            {
                ans+='0';
            }
        }
        return ans;
    }
};
