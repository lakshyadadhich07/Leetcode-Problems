class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int a1=abs(ax2-ax1)*abs(ay2-ay1);
        int a2=abs(bx2-bx1)*abs(by2-by1);
        int c1=max(0,min(ay2,by2)-max(ay1,by1));
        int c2=max(0,min(ax2,bx2)-max(ax1,bx1));
        int ans=a1+a2-abs(c2*c1);
        return ans;
    }
};
