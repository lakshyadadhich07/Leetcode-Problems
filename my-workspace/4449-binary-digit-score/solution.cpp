class Solution {
public:
    int calculateScore(int a, int b) {
        int s1=__builtin_popcountll(a),s2=__builtin_popcountll(b);
        if(s1>=s2) return s1*s2;
        else return s2/s1;
    }
};
