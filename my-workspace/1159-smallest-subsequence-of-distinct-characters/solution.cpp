class Solution {
public:
    string smallestSubsequence(string s) {
        string t="";
        vector<int>vis(26,0),num(26);
        for(char ch:s)
        {
            num[ch-'a']++;
        }
        for(char c:s)
        {
            if(!vis[c-'a'])
            {
                while(!t.empty() && t.back()>c)
                {
                    if(num[t.back()-'a']>0)
                    {
                        vis[t.back()-'a']=0;
                        t.pop_back();
                    }
                    else break;
                }
                vis[c-'a']=1;
                t.push_back(c);
            }
            num[c-'a']-=1;
        }
        return t;
    }
};
