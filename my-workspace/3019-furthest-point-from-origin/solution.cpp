class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int cnt=0,cnt1=0;
        for(int i=0;i<moves.length();i++)
        {
            if(moves[i]=='L') cnt++;
            else if(moves[i]=='R') cnt--;
            else cnt1++;
        }
        return abs(cnt)+cnt1;
    }
};
