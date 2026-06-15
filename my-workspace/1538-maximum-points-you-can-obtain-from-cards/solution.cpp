class Solution {
public:
    int maxScore(vector<int>& c, int k) {
        int lsum=0,rsum=0,maxi=0;
        for(int i=0;i<k;i++) lsum+=c[i];
        maxi=lsum;
        int n=c.size()-1;
        for(int i=k-1;i>=0;i--)
        {
            lsum-=c[i];
            rsum+=c[n--];
            maxi=max(maxi,lsum+rsum);
        }
        return maxi;
    }
};
