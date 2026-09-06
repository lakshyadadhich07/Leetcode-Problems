class Solution {
public:
    int countRotations(string s, int k) {
        int ans=0;
        for(int i=0;i<=s.size()-1;i++)
        {
            string t=s.substr(0,i);
            string m=s.substr(i);
            m+=t;
            int cnt=0;
            for(int j=0;j<m.size()-1;j++)
            {
                if(m[j]==m[j+1]) cnt++;
            }
            if(cnt==k) ans++;
        }
        return ans;
    }
};
