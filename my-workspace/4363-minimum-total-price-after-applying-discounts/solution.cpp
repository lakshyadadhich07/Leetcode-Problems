class Solution {
public:
    double minPrice(vector<int>& p, vector<int>& d) {
        sort(d.rbegin(),d.rend());
        sort(p.rbegin(),p.rend());
        int n=p.size(),m=d.size();
        double tot=0.0;
        int i=0,j=0;
        while(i<n && j<m)
            {
                double price=((100-d[j])*1.0*(p[i]))/100.0;
                tot+=price;
                i++;
                j++;
            }
        while(i<n)
            {
                tot+=p[i];
                i++;
            }
        return tot;
    }
};
