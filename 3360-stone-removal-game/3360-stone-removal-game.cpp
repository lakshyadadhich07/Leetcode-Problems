class Solution {
public:
    bool canAliceWin(int n) {
        int x=0,sum=0,curr=10;
        while(n>=sum)
        {
            sum+=(curr--);
            x^=1;
        }
        return x==0;
    }
};