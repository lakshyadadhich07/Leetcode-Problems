class Solution {
public:
    double separateSquares(vector<vector<int>>& squares) {
        double l=1e18,h=-1e18,tot=0;
        for(auto &s:squares)
        {
            double y=s[1];
            double side=s[2];
            tot+=side*side;
            l=min(l,y);
            h=max(h,y+side);
        }
        double t=tot/2;
        auto calc=[&](double mid)
        {
            double a=0;
             for(auto &s:squares)
            {
                double y=s[1];
                double side=s[2];
                if(mid<=y)
                {
                    continue;
                }
                else if(mid>=y+side)
                {
                    a+=side*side;
                }
                else{
                    a+=(mid-y)*side;
                }
            }
            return a;
        };
        for(int i=1;i<=100;i++){
                double mid=(l+h)/2;
                if(calc(mid)<t)
                {
                    l=mid;
                }
                else h=mid;
        }
        return l;
    }
};
