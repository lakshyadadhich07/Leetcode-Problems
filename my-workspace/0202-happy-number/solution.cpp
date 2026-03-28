class Solution {
public:
    long long sum(int n)
    {
        long long sum=0;
        while(n>0)
        {
            sum+=(n%10)*(n%10);
            n/=10;
        }
        return sum;
    }
    bool isHappy(int n) {
         unordered_set<int> seen;
        while (n != 1 && !seen.count(n)) {
            seen.insert(n);
            n = sum(n);
        }
        return n==1;
    }
};
