class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        long long temp=x,sum=0;
        while(temp)
        {
            int rem=temp%10;
            temp=temp/10;
            sum=sum*10+rem;
        }
        if(sum==x)
        {
            return true;
        }
        return false;
    }
};
