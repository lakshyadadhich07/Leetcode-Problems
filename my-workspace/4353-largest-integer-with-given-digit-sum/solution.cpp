class Solution {
public:
    int largestInteger(int n, int s) {
        if(n*9<s) return -1;
        if(s==0) return 0;
       int num=0;
        for(int i=0;i<n;i++)
            {
                int d=min(9,s);
                num=num*10+d;
                s-=d;
     
            }
        return num;
    }
};
