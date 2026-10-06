class Solution {
public:
    int minAddToMakeValid(string s) {
        int ans=0,cnt=0;
        for(char &c:s)
        {
            if(c=='(') cnt++;
            else cnt--;
            if(cnt<0){
                ans+=(-cnt);
                cnt=0;
            }

        }
        if(cnt>0) ans+=cnt;
        return ans;
    }
};
