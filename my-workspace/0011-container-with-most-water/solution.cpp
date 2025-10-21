class Solution {
public:
    int maxArea(vector<int>& height) {
        int mw=0;
        int n=height.size();
        int lp=0,rp=n-1;
        while(lp<rp)
        {
            int w =rp-lp;
            int h=min(height[lp],height[rp]);
            int area=w*h;
            mw=max(mw,area);
            height[lp]<height[rp]?lp++:rp--;
        }
        return mw;
    }
};
