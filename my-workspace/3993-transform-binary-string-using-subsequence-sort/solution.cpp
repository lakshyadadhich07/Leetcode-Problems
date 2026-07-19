class Solution {
public:
    vector<bool> transformStr(string s, vector<string>& strs) {
        int n=s.size();
        vector<int>pref(n+1,0);
        for(int i=0;i<n;i++)
            {
                pref[i+1]=pref[i]+(s[i]=='1');
            }
        int t1=pref[n];
        vector<bool>ans;
        for(string &str:strs)
            {
                int f=0,q=0;
                for(char c:str)
                    {
                        if(c=='1') f++;
                        else if(c=='?') q++;
                    }
                int need=t1-f;
                if(need<0 || need>q)
                {
                    ans.push_back(false);
                    continue;
                }
                int z=q-need;
                bool ok=true;
                int curr=0,curr2=0;
                for(int i=0;i<n;i++){
                    if(str[i]=='1') curr++;
                    else if(str[i]=='?'){
                        curr2++;
                    if(curr2>z){
                        curr++;
                    } 
                    } 
                    if(curr>pref[i+1])
                    {
                        ok=false;
                        break;
                    }
                }
                ans.push_back(ok);
            }
        return ans;
    }
};
