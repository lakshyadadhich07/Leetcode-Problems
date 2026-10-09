class Solution {
public:
    int minInsertions(string s) {
        int cnt=0,ans=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(')
            {
                cnt+=2;
                if(cnt%2)
                {
                    ans++;
                    cnt--;
                }
            }
            else{
                cnt--;
                if(cnt==-1)
                {
                    ans++;
                    cnt=1;
                }
            }
        }
        return ans+cnt;
    }
};
