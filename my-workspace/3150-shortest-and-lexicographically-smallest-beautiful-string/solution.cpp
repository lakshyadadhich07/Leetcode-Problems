class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int n=s.size();
        int i=0,j=0,cnt=0,mini=INT_MAX;
        string ans="";
        while(i<n)
        {
            if(s[i]=='1') cnt++;
            while(j<n && cnt>k)
            {
                if(s[j]=='1') cnt--;
                j++;
            }
            while(j<n && s[j]=='0')
            {
                j++;
            }
            if(cnt==k){
                mini=min(mini,i-j+1);
            }
            i++;
        }
      cout<<mini;
        for(int i=0;i<=n-mini;i++)
        {
            string t=s.substr(i,mini);
            cnt=0;
            for(auto c:t)
            {
                if(c=='1') cnt++;
            }
            if(cnt==k)
            {
                if(ans==""){
                    ans=t;
                }
                else if(ans>t) ans=t;
            }
        }
        return ans;
    }
};
