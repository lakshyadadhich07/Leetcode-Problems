class Solution {
public:
    bool threeFibonacciSum(int n) {
        if(n&1) return false;
        n/=2;
        long long num=0,num2=1;
        while(num2<=n)
        {
            long long curr=num+num2;
            num=num2;
            num2=curr;
            if(curr==n) return true;
        }
        return false;
    }
};
