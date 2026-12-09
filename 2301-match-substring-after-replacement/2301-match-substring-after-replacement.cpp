class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size(),m=sub.size();
        unordered_map<char,vector<char>>mp;
        for(auto &x:mappings)
        {
            mp[x[0]].push_back(x[1]);
        }
        for(int i=0;i<n;i++)
        {
            int idx=-1;
            for(int j=i;j<n;j++)
            {
                if(j-i+1!=m) continue;
                idx=j;
                break;
            }
            if(idx==-1) continue;
            bool ans=true;
            for(int j=i;j<=idx;j++)
            {
                if(s[j]==sub[j-i]) continue;
                if(mp.count(sub[j-i]))
                {
                    bool t=false;
                    for(auto &x:mp[sub[j-i]])
                    {
                        if(x==s[j])
                        {
                            t=true;
                            break;
                        }
                    }
                    if(t) ans=true;
                    else{
                        ans=false;
                        break;
                    }
                }
                else{
                    ans=false;
                    break;
                }
            }
            if(ans){
                return true;
            }
        }
        return false;
    }
};