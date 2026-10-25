class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        int g=gcd(x,y);
        return x+y>=target && target%g==0;
    }
};
