class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
       int curr=1e9,n1=0,n2=0,n3=0;
        for(int i=n-1;i>=0;i--){
            int c1=INT_MAX,c2=INT_MAX,c3=INT_MAX;
            if(i+1<=n)
            {
                c1=min(c1,n1+costs[i]+1);
            }
            if(i+2<=n)
            {
                c2=min(c2,n2+costs[i+1]+4);
            }
            if(i+3<=n)
            {
                c3=min(c3,n3+costs[i+2]+9);
            }
            curr=min({c1,c2,c3});
            n3=n2;
            n2=n1;
            n1=curr;
        }
        return curr;

    }
};
