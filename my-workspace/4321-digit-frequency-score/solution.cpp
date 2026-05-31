class Solution {
public:
    int digitFrequencyScore(int n) {
        string s=to_string(n);
        int t=s.length();
        unordered_map<int,int>mpp;
        for(int i=0;i<t;i++)
            {
                mpp[s[i]-'0']++;
            }
        int score=0;
        for(auto[x,y]:mpp)
            {
                score+=(x*y);
            }
        return score;
    }
};
