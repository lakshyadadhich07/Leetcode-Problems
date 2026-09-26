class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        unordered_map<string,string>mpp;
        for(auto &it:knowledge)
        {
            mpp[it[0]]=it[1];
        }
        string t="",ans="";
        bool f=false;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(')
            {
                t="";
                f=true;
                continue;
            }
            if(s[i]==')')
            {
                if(mpp.find(t)==mpp.end())
                {
                    ans+='?';
                    f=false;
                    continue;
                }
                ans+=mpp[t];
                f=false;
                continue;
            }
            if(f)
            {
                t+=s[i];
                continue;
            } 
            ans+=s[i];
        }
        return ans;
    }
};
