class Solution {
public:
    bool f(int n)
    {
        bool ok=false;
        bool ans=false;
        while(n>0)
        {
            int rem=n%10;
            if(rem==2 || rem==5 || rem==6 || rem==9)
            {
               ok=true;
               ans=true;
            }
            if(rem==3 || rem==4 || rem==7)
            {
                ans=false;
                break;
            }
            n/=10;
        }
        return ans;
    }
    int rotatedDigits(int n) {
        int cnt=0;
        for(int i=1;i<=n;i++)
        {
            if(f(i))
            {
                cnt++;
            }
        }
        return cnt;
    }
};
